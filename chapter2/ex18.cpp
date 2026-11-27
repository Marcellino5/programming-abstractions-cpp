#include <iostream>
#include "gwindow.h"
using namespace std;

int main() {
    GWindow gw(400,400);
    double cx = gw.getWidth()/2;
    double cy = gw.getHeight()/2;
    double r = 120;

    gw.setColor("BLACK");
    gw.fillOval(cx-r,cy-r,2*r,2*r);

    gw.setColor("WHITE");
    gw.fillRect(cx-r-2,cy-r-2,r+2,2*r+4);

    gw.setColor("WHITE");
    gw.fillOval(cx-r/2,cy-r,r,r);

    gw.setColor("BLACK");
    gw.fillOval(cx-r/2,cy,r,r);

    double d = r/4;
    gw.setColor("BLACK");
    gw.fillOval(cx-d/2,cy-r/2-d/2,d,d);

    gw.setColor("WHITE");
    gw.fillOval(cx-d/2,cy+r/2-d/2,d,d);

    gw.setColor("BLACK");
    gw.drawOval(cx-r,cy-r,2*r,2*r);
    return 0;
}
