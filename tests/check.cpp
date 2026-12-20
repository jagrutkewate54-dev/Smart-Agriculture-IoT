#include "../controller.h"
#include <cassert>
int main() {
    assert(watering(29,false));
    assert(!watering(30,false));
    assert(watering(49,true));
    assert(!watering(50,true));
    assert(!watering(-1,true));
    assert(!watering(101,true));
}
