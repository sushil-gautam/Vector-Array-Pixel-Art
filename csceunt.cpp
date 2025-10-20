//Sushil Gautam
//Student ID: 11844192

//C++ Program using array and vector to display CSCE in the top half, and UNT in the bottom half in to ppm file

#include <iostream>
#include <fstream>
#include <vector>
#include <cstdint>
using namespace std;

//Functions prototypes

void initializeTopHalf(uint8_t arr[][640][3], const int MAXC, const int MAXR);

vector<vector<vector<uint8_t>>>initializeBottomHalf(const int MAXC, const int MAXR);

void fillTopHalf(uint8_t arr[][640][3], const int MAXC, const int MAXR);

void fillBottomHalf(vector<vector<vector<uint8_t>>>& vec, const int MAXC, const int MAXR);

void writeTopHalf(ofstream& fout, uint8_t arr[][640][3], const int MAXC, const int MAXR);

void writeBottomHalf(ofstream& fout, vector<vector<vector<uint8_t>>>& vec, const int MAXC, const int MAXR);


int main() {
	const int MAXR = 320, MAXC = 640; //height and width respectively
	uint8_t colors[MAXR][MAXC][3];

	//Function call for top part
	initializeTopHalf(colors, MAXC, MAXR);
	fillTopHalf(colors, MAXC, MAXR);

	//Function call for bottom part
	auto vec = initializeBottomHalf(MAXC, MAXR);
	fillBottomHalf(vec, MAXC, MAXR);

	//Function call to wtite to ppm file
	ofstream fout("csceunt.ppm");
	fout << "P3\n" << MAXC << " " << MAXR << "\n255\n";
	writeTopHalf(fout, colors, MAXC, MAXR);
	writeBottomHalf(fout, vec, MAXC, MAXR);
	fout.close();
	cout << "Successfully Created 'csceunt.ppm'.\n";

	return 0;
}

//Initialize top half of the image with a white background
void initializeTopHalf(uint8_t arr[][640][3], const int MAXC, const int MAXR) {
	for(int i = 0; i< MAXR / 2; i++) {
		for(int j = 0; j < MAXC; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 255;
			arr[i][j][2] = 255;
		}
	}
}

//Fill top half with the characters CSCE
void fillTopHalf(uint8_t arr[][640][3], const int MAXC, const int MAXR) {

	//Top Horizontal part of C
	for(int i = 0; i <= 20; i ++) {
		for(int j = 25; j <= 165; j++) {
			arr[i][j][0] = 0;
			arr[i][j][1] = 255;
			arr[i][j][2] = 0;
		}
	}

	//Vertical part of C
	for(int i = 0; i <= 140; i ++) {
		for(int j = 25; j <= 45; j++) {
			arr[i][j][0] = 0;
			arr[i][j][1] = 255;
			arr[i][j][2] = 0;
		}
	}

	//Bottom Horizontal part of C
	for(int i = 120; i <= 140; i ++) {
		for(int j = 25; j <= 165; j++) {
			arr[i][j][0] = 0;
			arr[i][j][1] = 255;
			arr[i][j][2] = 0;
		}
	}

	//Top Horizontal part of S
	for(int i = 0; i <= 20; i ++) {
		for(int j = 175; j <= 315; j++) {
			arr[i][j][0] = 75;
			arr[i][j][1] = 0;
			arr[i][j][2] = 130;
		}
	}

	//Left Vertical part of S
	for(int i = 0; i <= 80; i ++) {
		for(int j = 175; j <= 195; j++) {
			arr[i][j][0] = 75;
			arr[i][j][1] = 0;
			arr[i][j][2] = 130;
		}
	}

	//Middle Horizontal part of S
	for(int i = 60; i <= 80; i ++) {
		for(int j = 175; j <= 315; j++) {
			arr[i][j][0] = 75;
			arr[i][j][1] = 0;
			arr[i][j][2] = 130;
		}
	}

	//Right Vertical part of S
	for(int i = 60; i <= 140; i ++) {
		for(int j = 295; j <= 315; j++) {
			arr[i][j][0] = 75;
			arr[i][j][1] = 0;
			arr[i][j][2] = 130;
		}
	}

	//Bottom Horizontal part of S
	for(int i = 120; i <= 140; i ++) {
		for(int j = 175; j <= 315; j++) {
			arr[i][j][0] = 75;
			arr[i][j][1] = 0;
			arr[i][j][2] = 130;
		}
	}

	//Top Horizontal part of C
	for(int i = 0; i <= 20; i ++) {
		for(int j = 325; j <= 465; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 0;
			arr[i][j][2] = 0;
		}
	}

	//Vertical part of C
	for(int i = 0; i <= 140; i ++) {
		for(int j = 325; j <= 345; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 0;
			arr[i][j][2] = 0;
		}
	}

	//Bottom Horizontal part of C
	for(int i = 120; i <= 140; i ++) {
		for(int j = 325; j <= 465; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 0;
			arr[i][j][2] = 0;
		}
	}

	//Top Horizontal part of E
	for(int i = 0; i <= 20; i ++) {
		for(int j = 475; j <= 615; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 165;
			arr[i][j][2] = 0;
		}
	}

	//Vertical part of E
	for(int i = 0; i <= 140; i ++) {
		for(int j = 475; j <= 495; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 165;
			arr[i][j][2] = 0;
		}
	}

	//Middle Horizontal part of E
	for(int i = 60; i <= 80; i ++) {
		for(int j = 475; j <= 615; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 165;
			arr[i][j][2] = 0;
		}
	}

	//Bottom Horizontal part of E
	for(int i = 120; i <= 140; i ++) {
		for(int j = 475; j <= 615; j++) {
			arr[i][j][0] = 255;
			arr[i][j][1] = 165;
			arr[i][j][2] = 0;
		}
	}
}

//Bottom Part
//Initialize bottom half of the image with a white background
vector<vector<vector<uint8_t>>> initializeBottomHalf(const int MAXC, const int MAXR) {
	vector<vector<vector<uint8_t>>> vec(MAXR, vector<vector<uint8_t>>(MAXC, vector<uint8_t>(3, 255)));
	return vec;
}

//Fill bottom half with the characters UNT
void fillBottomHalf(vector<vector<vector<uint8_t>>>& vec, const int MAXC, const int MAXR) {

	//Left Vertical part of U
	for(int i = 160; i <= 300; i++) {
		for(int j = 100; j <= 120; j++) {
			vec[i][j][0] = 0;
			vec[i][j][1] = 255;
			vec[i][j][2] = 0;
		}
	}

	//Horizontal part of U
	for(int i = 280; i <= 300; i++) {
		for(int j = 100; j <= 240; j++) {
			vec[i][j][0] = 0;
			vec[i][j][1] = 255;
			vec[i][j][2] = 0;
		}
	}

	//Right Vertical part of U
	for(int i = 160; i <= 300; i++) {
		for(int j = 220; j <= 240; j++) {
			vec[i][j][0] = 0;
			vec[i][j][1] = 255;
			vec[i][j][2] = 0;
		}
	}


	//Horizontal part of T
	for(int i = 160; i <= 180; i++) {
		for(int j = 400; j <= 540; j++) {
			vec[i][j][0] = 255;
			vec[i][j][1] = 192;
			vec[i][j][2] = 203;
		}
	}

	//Vertical part of T
	for(int i = 160; i <= 300; i++) {
		for(int j = 460; j <= 480; j++) {
			vec[i][j][0] = 255;
			vec[i][j][1] = 192;
			vec[i][j][2] = 203;
		}
	}

	//Left vertical leg of N
	for(int i = 160; i <= 300; i++) {
		for(int j = 250; j <= 270; j++) {
			vec[i][j][0] = 165;
			vec[i][j][1] = 42;
			vec[i][j][2] = 42;
		}
	}

	//Right vertical leg of N
	for(int i = 160; i <= 300; i++) {
		for(int j = 370; j <= 390; j++) {
			vec[i][j][0] = 165;
			vec[i][j][1] = 42;
			vec[i][j][2] = 42;
		}
	}

	//Diagonal part of N
	for (int i = 160; i <= 300; i++) {
	int jb = 250 + ((370 - 250) * (i - 160)) / (300 - 160);
	int je = jb + 20;
		for (int j = jb; j <= je; j++) {
			vec[i][j][0] = 165;
			vec[i][j][1] = 42;
			vec[i][j][2] = 42;
		}
	}
}

//Write top half to image file
void writeTopHalf(ofstream& fout, uint8_t arr[][640][3], const int MAXC, const int MAXR) {
	for (int i = 0; i < MAXR / 2; i++) { //start from 0 to 160
		for (int j = 0; j < MAXC; j++) { //from 0 to 640
			fout << static_cast<unsigned>(arr[i][j][0]) << ' '
			<< static_cast<unsigned>(arr[i][j][1]) << ' '
			<< static_cast<unsigned>(arr[i][j][2]) << ' ';
		}
		fout << '\n'; //new line
	}
}

//Write bottom half to image file
void writeBottomHalf(ofstream& fout, vector<vector<vector<uint8_t>>>& vec, const int MAXC, const int MAXR) {
	for (int i = MAXR / 2; i < MAXR; i++) { //start from 160 t0  320
		for (int j = 0; j < MAXC; j++) { // from 0 to 640
			fout << static_cast<unsigned>(vec[i][j][0]) << ' ' //space after each numbers
			<< static_cast<unsigned>(vec[i][j][1]) << ' '
			<< static_cast<unsigned>(vec[i][j][2]) << ' ';
		}
		fout << '\n'; //new line
	}
}
