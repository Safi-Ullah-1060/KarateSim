#pragma once
#include "SceneManager.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Window/VideoMode.hpp>

class Game {
public:
  Game(const Game &) = delete;
  Game &operator=(const Game &) = delete;
  void StartGame();

private:
  sf::RenderWindow window;
  SceneManager sceneMgr;
  Game();
  void InitWindow(int width, int height);
  void CloseWindow();
  void draw();
  ~Game();
};
