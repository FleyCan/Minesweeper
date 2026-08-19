#include "Player.hpp"
#include "help/Position.hpp"

Player::Player(std::size_t maxX, std::size_t maxY)
	: maxX{maxX}
	, maxY{maxY}
{}

void Player::move(std::size_t input) {
	if(input == 'w' || input == 259) {
		if(position.getY() > 0) {
			position.minusY();
		}
	}
	if(input == 's' || input == 258) {
		if(position.getY() < maxY) {
			position.plusY();
		}
	}
	if(input == 'a' || input == 260) {
		if(position.getX() > 0) {
			position.minusX();
		}
	}
	if(input == 'd' || input == 261) {
		if(position.getX() < maxX) {
			position.plusX();
		}
	}
}


