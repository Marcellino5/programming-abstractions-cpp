#include <iostream>
#include "gwindow.h"
using namespace std;

int main() {
    GWindow gw(731,342);
    gw.setTitle("Rainbow");
    double height = gw.getHeight();
    double width = gw.getWidth();

    gw.setColor("CYAN");
    gw.fillRect(0,0,width,height);

    string colors[7] = {"RED","ORANGE","YELLOW","GREEN","BLUE","MAGENTA"};
    double cx = width/2;
    double cy = height+130;
    double r = 450;

    for (int i=0;i<7;i++) {
        gw.setColor(colors[i]);
        gw.fillOval(cx-r,cy-r,2*r,2*r);
        r-=18;
    }

    gw.setColor("CYAN");
    r+=18;
    gw.fillOval(cx - r, cy - r, 2 * r, 2 * r);
    return 0;
}
