#include <iostream>
#include <cstdio>
#include <algorithm>
#include "Robot.h"

using namespace std;


int main()
{
	Robot r[3];
	r[0] = Robot(100, "[已脱敏]", 98);
	r[1] = Robot(99, "he", 99);
	r[2] = Robot(98, "she", 100);


	sort(r, r + 2, cmp_ID);
	r[0].show();
	r[1].show();
	r[2].show();

	sort(r, r + 2, cmp_name);
	r[0].show();
	r[1].show();
	r[2].show();

	sort(r, r + 2, cmp_IQ);
	r[0].show();
	r[1].show();
	r[2].show();


	return 0;

}