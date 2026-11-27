#include <iostream>
#include "gwindow.h"
using namespace std;

int main() {
    GWindow gw(440,440);
    gw.setTitle("CheckerBoard");
    double width = gw.getWidth();

    double size = width/8;

    for (int row=0;row<8;row++) {
        for (int col=0;col<8;col++) {
            bool dark = (row+col)%2 == 1;
            gw.setColor(dark ? "LIGHTGRAY":"WHITE");
            gw.fillRect(col*size,row*size,size,size);

            if (dark&&row<3) gw.setColor("RED");
            else if (dark&&row>4) gw.setColor("BLACK");
            else continue;

            double pad = size*0.1;
            gw.fillOval(col*size+pad,row*size+pad,size-2*pad,size-2*pad);
        }
    }

    // gw.setColor("WHITE");
    // gw.fillRect(0,0,width,height);
    return 0;
}
