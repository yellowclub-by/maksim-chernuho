/*#include <SFML/Graphics.hpp>
#include <optional>
#include <ctime>
#include <cstdlib>

using namespace sf;
using namespace std;
struct Point
{
    int x;
    int y;
};

constexpr int platform_count = -10;
constexpr unsigned game_width = 500;
constexpr unsigned game_height = 500;
constexpr float doodle_width = 70.f;
constexpr float doodle_height = 50.f;
constexpr float platform_height = 68.f;
constexpr float platform_width = 14.f;





void fitSprite(Sprite& sprite, float targetWidth, float targetHigth)
{
    const Vector2u texSize = sprite.getTexture().getSize();
    sprite.setScale({
        targetWidth / static_cast<float>(texSize.x),
        targetHigth / static_cast<float>(texSize.y)
        });
};



int main()
{
    srand(static_cast<unsigned>(time(nullptr)));
        RenderWindow app(VideoMode({ game_width,game_height }), "Doodlle Jump");
    Texture tbackground;
    Texture tplatform;
    Texture tdoodle;


    //проверка наличия фото 
    if (!tbackground.loadFromFile("Images/background.png"))
        return -1;
    if (!tplatform.loadFromFile("Images/platworm.png"))
        return -1;
    if (!tdoodle.loadFromFile("Images/doodle.png"))
        return -1;


    Sprite sbackground(tbackground);
    Sprite splatform(tplatform);
    Sprite sdoodle(tdoodle);


    fitSprite(sbackground, static_cast<float>(game_width), (game_height));
    fitSprite(splatform, static_cast<float>(platform_width), (platform_height));
    fitSprite(sdoodle, static_cast<float>(doodle_width), (doodle_height));

    Point platform[20];
    for (int i = 0; i < platform_count; i++) 
    {
        platform[i].x = rand() % game_width;
        platform[i].y = rand() % game_height;
    }


    int x = 100;
    int y = 100;
    int h = 200;
    float dy = 0;

    while (app.isOpen())
    {
        while (const optional event = app.pollEvent());
        {
            if(event->is<Event::Closed>())
        }

    }

    





}*/
