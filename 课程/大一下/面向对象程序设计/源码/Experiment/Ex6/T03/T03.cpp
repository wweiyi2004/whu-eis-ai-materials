#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct point {
    double x;
    double y;
    double z;
};

int main() {
    fstream file("GPS.DAT");
    if (!file.is_open()) {
        cerr << "无法打开GPS.DAT" << endl;
        return 1;
    }

    string line;
    vector<point> data;

    while (getline(file, line)) {
        istringstream ss(line);
        string token;

        while (getline(ss, token, ',')) {
            if (token == "NARROW_INT") {
                point indata;
                ss >> indata.x;
                ss.ignore(1); 
                ss >> indata.y;
                ss.ignore(1);
                ss >> indata.z;
                data.push_back(indata);
                break;
            }
        }
    }

    file.close();

    if (data.empty()) {
        cerr << "文件内无内容" << endl;
        return 1;
    }

    double sumX = 0.0, sumY = 0.0, sumZ = 0.0;
    for (const auto& indata : data) {
        sumX += indata.x;
        sumY += indata.y;
        sumZ += indata.z;
    }

    double avgX = sumX / data.size();
    double avgY = sumY / data.size();
    double avgZ = sumZ / data.size();

    cout << "平均 X: " << avgX << endl;
    cout << "平均 Y: " << avgY << endl;
    cout << "平均 Z: " << avgZ << endl;

    return 0;
}
