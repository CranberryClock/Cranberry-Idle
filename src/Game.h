//
// Created by Mark on 8/20
#pragma once
#include <SFML/Graphics.hpp>

class Game {
public:
    Game();
    void run();

private:
    void handleEvents();
    void update(float dt);
    void draw();

private:
    sf::RenderWindow m_window;
    sf::Font m_font;
    sf::Text m_hud;

    // Core clicker state (starter)
    double m_gold = 0.0;        // currency
    double m_goldPerClick = 1.0; // base click value
};
#ifndef IDLEAUTOBATTLER_GAME_H
#define IDLEAUTOBATTLER_GAME_H

#endif //IDLEAUTOBATTLER_GAME_H