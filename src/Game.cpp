#include "../includes/Game.h"
#include <SFML/Window/Event.hpp>
#include <SFML/Window/VideoMode.hpp>

void Game::InitWindow(int w, int h) {
  window = sf::RenderWindow(sf::VideoMode({640u, 480u}), "Survive The Hundred");
}
void Game::CloseWindow() { window.close(); }
void Game::draw() {
  sf::Clock clock;
  window.setFramerateLimit(60);
  window.setVerticalSyncEnabled(true);

  while (window.isOpen()) {
    // process
    while (const std::optional event = window.pollEvent())
      if (event->is<sf::Event::Closed>())
        window.close();

    float dt = clock.restart().asSeconds();

    // draw
    window.clear(sf::Color::Cyan);
    sceneMgr.draw(window);
    window.display();
  }
}
