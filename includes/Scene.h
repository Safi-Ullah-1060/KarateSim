#pragma once
#include "GameObject.h"
#include "MyStr.h"
#include "Vector.h"
#include <SFML/Graphics/RenderTarget.hpp>

class Scene {
public:
  Scene(MyStr name);
  Scene(const Scene &);
  Scene &operator=(const Scene &);
  void addObj(GameObject *);
  void removeObj(GameObject *);
  void draw(const sf::RenderTarget &);
  ~Scene();

private:
  MyStr SceneName;
  Vector<GameObject *> GameObjs;
};
