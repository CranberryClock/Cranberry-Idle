//
// Created by Mark on 8/20/2025.
//
#include "Game.h"
#include <sstream>

Game::Game()
: m_window(sf::VideoMode({800u, 600u}), "Idle Autobattler — Starter")
, m_hud(m_font, "", 24) // <-- order fixed
{
    m_window.setFramerateLimit(120);

    const bool fontOk = m_font.openFromFile("C:/Windows/Fonts/arial.ttf");
    (void)fontOk;

    m_hud.setFillColor(sf::Color::Black);
    m_hud.setPosition({16.f, 16.f});
}

void Game::run() {
    sf::Clock clock;
    float accumulator = 0.f;
    const float dtFixed = 1.f/120.f;

    while (m_window.isOpen()) {
        handleEvents();
        float dt = clock.restart().asSeconds();
        accumulator += dt;
        while (accumulator >= dtFixed) {
            update(dtFixed);
            accumulator -= dtFixed;
        }
        draw();
    }
}

void Game::handleEvents() {
    while (auto eOpt = m_window.pollEvent()) {
        const sf::Event& e = *eOpt;
        if (e.is<sf::Event::Closed>()) m_window.close();
        if (auto mb = e.getIf<sf::Event::MouseButtonPressed>()) {
            if (mb->button == sf::Mouse::Button::Left) {
                m_gold += m_goldPerClick;
            }
        }
    }
}

void Game::update(float /*dt*/) {
    // Passive income, timers, etc. will go here in later milestones.
}

void Game::draw() {
    m_window.clear(sf::Color(245, 245, 250));

    std::ostringstream oss;
    oss << "Gold: " << (long long)m_gold << "\n"
        << "+/Click: " << m_goldPerClick;
    m_hud.setString(oss.str());
    m_window.draw(m_hud);

    // Placeholder: a big clickable circle in the center
    sf::CircleShape circle(100.f);
    circle.setOrigin({100.f, 100.f});
    circle.setPosition({400.f, 320.f});
    circle.setFillColor(sf::Color(230, 230, 255));
    circle.setOutlineThickness(4.f);
    circle.setOutlineColor(sf::Color(60, 60, 120));
    m_window.draw(circle);

    m_window.display();
}