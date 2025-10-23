#pragma once
#include <SFML/Graphics.hpp>

class Player : public sf::Drawable , public sf::Transformable{
	sf::Texture texture;
	Motor motor_;

public:
	void Load();
	void setPosition(sf::Vector2f);
	void steSpeed(float);

protected:
	void draw(sf::RenderTarget& target, sf::RenderStates state) const {
		sf::Sprite sprite;
		state.transform *= getTransform();
		target.draw(sprite,state)
	}
};