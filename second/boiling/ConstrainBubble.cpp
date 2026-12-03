#include "../libraries/libraries.h"

void BoilingCanvas::constrain(Bubble% bubble)
{
    bubble.x = System::Math::Max(bubble.radius, System::Math::Min(bubble.x, vessel_width - bubble.radius));
    bubble.y = System::Math::Min(bubble.y, bottom - bubble.radius);
}
