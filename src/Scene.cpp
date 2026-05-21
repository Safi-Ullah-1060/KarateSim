#include "../includes/Scene.h"

Scene::Scene(MyStr name) : SceneName{name}, GameObjs{} {}
Scene::Scene(const Scene &s) : SceneName{s.SceneName}, GameObjs{s.GameObjs} {}
Scene &Scene::operator=(const Scene &s) {
  if (this == &s)
    return *this;
  SceneName = s.SceneName, GameObjs = s.GameObjs;
  return *this;
}

void Scene::addObj(GameObject *o) { GameObjs.push_back(o); }
void Scene::removeObj(GameObject *o) { GameObjs.remove(o); }
void Scene::draw(const sf::RenderTarget &window) {
  for (int i = 0; i < GameObjs.size(); i++) {
    GameObjs[i]->draw(window);
  }
}

Scene::~Scene() {}
