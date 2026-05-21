#include "../includes/SceneManager.h"
#include <SFML/Graphics/RenderTarget.hpp>

void SceneManager::draw(const sf::RenderTarget &window) {
  for (int i = 0; i < scenes.size(); i++)
    scenes[i].draw(window);
}
