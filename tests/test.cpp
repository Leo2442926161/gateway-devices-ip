#include "IpTemperature.h"

int main()
{
    using devices::ip::Temperature;
    return Temperature("TEMP_CENTI=-125") != -125 || Temperature("TEMP_CENTI=0") != 0 ||
        Temperature("TEMP_CENTI=12501") || Temperature("TEMP_CENTI=23x") || Temperature("TEMP_CENTI=") ||
        Temperature("TEMP_CENTI=9999999999999") || Temperature("other");
}
