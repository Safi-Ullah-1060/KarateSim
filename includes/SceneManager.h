#pragma once
#include "Scene.h"
#include "Vector.h"
#include <SFML/Graphics/RenderTarget.hpp>

class SceneManager {
public:
  SceneManager(const SceneManager &) = delete;
  SceneManager &operator=(const SceneManager &) = delete;
  void draw(const sf::RenderTarget &);

private:
  Vector<Scene> scenes;
  SceneManager();
  ~SceneManager();
};
