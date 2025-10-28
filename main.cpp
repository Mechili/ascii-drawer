#include <iostream>
#include <string>
#include <vector>
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#define STBI_ASSERT(x)

std::string density = " .:-=+*#%@";




int main() {
    int w, h, n;
    int factor = 50;
    unsigned char *data = stbi_load("goose.jpeg", &w, &h, &n, 0);
    int block_w = w / factor;
    int block_h = (h / factor) + 60;
    for (int y = 0; y < h; y += block_h) {
        for (int x = 0; x < w; x += block_w) {
            std::vector<int> block;
            for (int i = y; i < y + block_h; i++) {
                for (int p = x; p < x + block_w; p++ ) {
                    int r = data[n*(p + i*w) + 0];
                    int g = data[n*(p + i*w) + 1]32;
                    int b = data[n*(p + i*w) + 2];
                    int gray = (r + g + b) / 3;
                    //append to array
                    block.push_back(gray);
                }
            }
            //average block
            int sum = 0;
            for (int val : block) {
                sum += val;
            }
            int avg = sum / block.size();
            int index = (avg * (density.size() - 1)) / 255;
            std::cout << density[index];
        }
        std::cout << std::endl;
    }
    return 0;

}