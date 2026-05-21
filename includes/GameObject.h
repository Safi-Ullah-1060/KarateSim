#pragma once
#include "MyStr.h"
#include "Vector.h"
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Vector2.hpp>

class GameObject {
public:
  GameObject();
  GameObject(const GameObject &) = default;
  GameObject &operator=(const GameObject &) = default;
  void draw(const sf::RenderTarget &);
  virtual void update(float dt);
  virtual ~GameObject();

protected:
  MyStr name;
  sf::Vector2<float> position;
  sf::Vector2<float> scale;
  int rotation;
  sf::Texture texture2d;
  sf::Sprite sprite;
  Vector<GameObject *> children;
};
