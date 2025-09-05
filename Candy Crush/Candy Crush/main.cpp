#include<iostream>
#include<string>
#include<iomanip>
#include<windows.h>
#include <ctime>
#include <stdlib.h>
#include<chrono>
#include <cctype>
#include <conio.h>
#include<fstream>

#define KEY_UP 72
#define KEY_DOWN 80 
#define KEY_RIGHT 77
#define KEY_LEFT 75

using namespace std;

double timeduration(chrono::system_clock::time_point time2,
	chrono::system_clock::time_point time1) {
	return chrono::duration_cast<chrono::seconds>(time2 - time1).count();
}


void back()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 1);
	int sel;
	cout << "\t\t\t\tPress 0 for Main Menu.\n\t\t\t\t";
	cin >> sel;
	while (sel != 0) {
		cout << "\t\t\t\tInvlaid Entry\n\t\t\t\tPress 0 for Main Menu.\n\t\t\t\t";
		cin >> sel;
	}

	exit;
}

string Name()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 3);
	string name;
	cout << "\n\n\n\n\t\t\t\tEnter your Name.\n\t\t\t\t";
	cin >> name;

	return name;
}

// RANDOM CANDY

void print(char candy)
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	switch (candy) {
	case '#':
		SetConsoleTextAttribute(
			console_color, 1);
		break;
	case '%':
		SetConsoleTextAttribute(
			console_color, 2);
		break;
	case '$':
		SetConsoleTextAttribute(
			console_color, 3);
		break;
	case '&':
		SetConsoleTextAttribute(
			console_color, 4);
		break;
	case '@':
		SetConsoleTextAttribute(
			console_color, 5);
	}
	cout << candy;

}

// RANDOM CANDY GENERATION

char Random(char cand) {
	int c;
	c = rand() % 5 + 1;

	switch (c) {
	case 1:
		cand = '#';
		break;
	case 2:
		cand = '%';
		break;
	case 3:
		cand = '$';
		break;
	case 4:
		cand = '&';
		break;
	case 5:
		cand = '@';
	}
	return cand;
}

// PATTERN DETECTING FUNCTION

int Pattern(char arra[8][8], int i, int j) { // int size of array. in hard it will be 10 else 8
	int check = 0;

	bool lCandysame = i + 2 < 8 && j + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2];
	bool bottomTwoCandySame = i + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j];
	bool rightTwoCandySame = j + 2 < 8 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j];
	bool antidiagonal = ((j + 2 < 8 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
		&& arra[i][j] == arra[i - 2][j + 2]);
	bool diagonal = ((j + 2 < 8 && i + 2 < 8) && arra[i][j] == arra[i + 1][j + 1]
		&& arra[i][j] == arra[i + 2][j + 2]);

	if (lCandysame == true)
		check = 5;
	else if (bottomTwoCandySame == true)
		check = 1;
	else if (rightTwoCandySame == true)
		check = 2;
	else if (antidiagonal == true)
		check = 3;
	else if (diagonal == true)
		check = 4;

	return check;
}

void cancel(char arra[8][8])
{
	int match = 0;
	while (match == 0) {

		for (int i = 0; i < 8; i++) {
			for (int j = 0; j < 8; j++) {
				if (i + 2 < 8 && j + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i - 1][j] = ' ';
					arra[i - 2][j] = ' ';
					arra[i][j + 1] = ' ';
					arra[i][j + 2] = ' ';
					match = 0;
				}
				else if (i + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j]) {
					arra[i][j] = ' ';
					arra[i + 1][j] = ' ';
					arra[i + 2][j] = ' ';
					match = 0;
				}
				else if (j + 2 < 8 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j]) {
					arra[i][j] = ' ';
					arra[i][j + 1] = ' ';
					arra[i][j + 2] = ' ';
					match = 0;
				}
				else if ((j + 2 < 8 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
					&& arra[i][j] == arra[i - 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i - 1][j + 1] = ' ';
					arra[i - 2][j + 2] = ' ';
					match = 0;
				}
				else if ((j + 2 < 8 && i + 2 < 8) && arra[i][j] == arra[i + 1][j + 1]
					&& arra[i][j] == arra[i + 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i + 1][j + 1] = ' ';
					arra[i + 2][j + 2] = ' ';
					match = 0;
				}
				else
					match = 1;
			}
		}
	}
}

void filled(char arra[8][8])
{
	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {
			if (arra[i][j] == ' ' && i > 0) {
				arra[i][j] = arra[i - 1][j];
				arra[i - 1][j] = ' ';
				i = 0, j = 0;
				cout << "\n\n\n\n\t\t\t\t   ";
				for (int k = 1; k < 9; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 8; i++) {
					cout << "\t\t\t\t" << i + 1 << "  ";
					for (int j = 0; j < 8; j++) {

						print(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}
				Sleep(50);
				system("cls");
			}
			if (arra[i][j] == ' ' && i == 0) {
				arra[i][j] = Random(arra[i][j]);
				cout << "\n\n\n\n\t\t\t\t   ";
				for (int k = 1; k < 9; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 8; i++) {
					cout << "\t\t\t\t" << i + 1 << "  ";
					for (int j = 0; j < 8; j++) {
						print(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}
				Sleep(50);
				system("cls");
			}
		}
	}

}

// RANDOM BOARD GENERATION FOR FIRST TIME

void logic()
{
	char arra[8][8];
	srand(time(0));

	int  checking = 1;

	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);





	while (checking != 0) {
		for (int i = 0; i < 8; i++) {
			for (int j = 0; j < 8; j++) {
				arra[i][j] = Random(arra[i][j]);
			}
		}
		checking = 0;

		for (int i = 0; i < 8; i++) {
			for (int j = 0; j < 8; j++) {
				checking = Pattern(arra, i, j);
				if (checking != 0)
					break;
			}
			if (checking != 0)
				break;
		}
	}
	cout << "\n\n\n\n\t\t\t\t   ";
	for (int k = 1; k < 9; k++) {
		cout << k << "  ";
	}
	cout << endl;
	for (int i = 0; i < 8; i++) {
		cout << "\t\t\t\t" << i + 1 << "  ";
		for (int j = 0; j < 8; j++) {
			print(arra[i][j]);
			cout << "  ";
		}
		cout << endl;
	}
	cout << "\n\n\t\t\t\tScore : 0\n\t\t\t\tMoves left : 15";

	int moves = 15;
	int score = 0;
	auto time = chrono::system_clock::now();
	int duration = 60;

	while (moves > 0 && duration >= timeduration(chrono::system_clock::now(), time)) {



		if (_kbhit() == 0) {

			cout << "\n\n\t\t\t\tYou have " << duration - timeduration(chrono::system_clock::now(), time) << " seconds left." << endl;

			int row;
			int col;

			cout << "\n\t\t\t\tEnter the row of candy to swap : ";
			cin >> row;
			row--;
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				while (row < 0 || row>7) {
					cout << "\t\t\t\tINVALID ENTRY.Again Enter the row of candy to swap : ";
					cin >> row;
					row--;
				}
			}
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				cout << "\t\t\t\tEnter the column of candy to swap : ";
				cin >> col;
				col--;
			}
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				while (col < 0 || col>7) {
					cout << "\t\t\t\tINVALID ENTRY.Again Enter the row of candy to swap : ";
					cin >> col;
					col--;
				}
			}
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				arra[row][col];
				cout << "\t\t\t\tPress where you want to shift : ";

				int c = 0;

				bool keySelected = false;
				while (!keySelected) {
					keySelected = true;

					switch (c = _getch()) {
					case KEY_UP:
						if (row == 0) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else
							swap(arra[row][col], arra[row - 1][col]);
						break;
					case KEY_DOWN:
						if (row == 7) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row + 1][col]);
						}
						break;
					case KEY_RIGHT:
						if (col == 7) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row][col + 1]);
						}
						break;
					case KEY_LEFT:
						if (col == 0) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row][col - 1]);
						}
						break;
					default:
						keySelected = false;
					}
				}
				system("cls");

				for (int i = 0; i < 8; i++) {
					for (int j = 0; j < 8; j++) {

						while (i + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j] ||
							j + 2 < 8 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j] ||
							((j + 2 < 8 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1] && arra[i][j] == arra[i - 2][j + 2]) ||
							((j + 2 < 8 && i + 2 < 8) && arra[i][j] == arra[i + 1][j + 1] && arra[i][j] == arra[i + 2][j + 2]) ||
							i + 2 < 8 && j + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {

							if (i + 2 < 8 && j + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {
								score += 25;
							}
							else if (i + 2 < 8 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j]) {
								score += 10;
							}
							else if (j + 2 < 8 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j]) {
								score += 10;
							}
							else if ((j + 2 < 8 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
								&& arra[i][j] == arra[i - 2][j + 2]) {
								score += 20;
							}
							else if ((j + 2 < 8 && i + 2 < 8) && arra[i][j] == arra[i + 1][j + 1]
								&& arra[i][j] == arra[i + 2][j + 2]) {
								score += 20;
							}
							cancel(arra);
							filled(arra);

							system("cls");
							i = 0; j = 0;
						}
					}
				}
				cout << "\n\n\n\n\t\t\t\t   ";
				for (int k = 1; k < 9; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 8; i++) {
					cout << "\t\t\t\t" << i + 1 << "  ";
					for (int j = 0; j < 8; j++) {
						print(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}

				moves--;
				cout << "\n\n\t\t\t\tScore : " << score << "\n\t\t\t\tMoves left : " << moves << endl;

				cout << endl;
			}
		}
	}
}


// RANDOM CANDY

void printH(char candy)
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	switch (candy) {
	case '#':
		SetConsoleTextAttribute(
			console_color, 1);
		break;
	case '%':
		SetConsoleTextAttribute(
			console_color, 2);
		break;
	case '$':
		SetConsoleTextAttribute(
			console_color, 3);
		break;
	case '&':
		SetConsoleTextAttribute(
			console_color, 4);
		break;
	case '@':
		SetConsoleTextAttribute(
			console_color, 5);
		break;
	case '!':
		SetConsoleTextAttribute(
			console_color, 8);
		break;
	case '*':
		SetConsoleTextAttribute(
			console_color, 6);
		break;
	}
	cout << candy;

}

// RANDOM CANDY GENERATION

char RandomH(char cand) {
	int c;
	c = rand() % 7 + 1;

	switch (c) {
	case 1:
		cand = '#';
		break;
	case 2:
		cand = '%';
		break;
	case 3:
		cand = '$';
		break;
	case 4:
		cand = '&';
		break;
	case 5:
		cand = '@';
		break;
	case 6:
		cand = '!';
		break;
	case 7:
		cand = '*';
		break;
	}
	return cand;
}

// PATTERN DETECTING FUNCTION

int PatternH(char arra[10][10], int i, int j) {
	int check = 0;

	bool lCandysame = i + 2 < 10 && j + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2];
	bool bottomTwoCandySame = i + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j];
	bool rightTwoCandySame = j + 2 < 10 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j];
	bool antidiagonal = ((j + 2 < 10 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
		&& arra[i][j] == arra[i - 2][j + 2]);
	bool diagonal = ((j + 2 < 10 && i + 2 < 10) && arra[i][j] == arra[i + 1][j + 1]
		&& arra[i][j] == arra[i + 2][j + 2]);

	if (lCandysame == true)
		check = 5;
	else if (bottomTwoCandySame == true)
		check = 1;
	else if (rightTwoCandySame == true)
		check = 2;
	else if (antidiagonal == true)
		check = 3;
	else if (diagonal == true)
		check = 4;

	return check;
}

void cancelH(char arra[10][10])
{
	int match = 0;
	while (match == 0) {

		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 10; j++) {
				if (i + 2 < 10 && j + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i - 1][j] = ' ';
					arra[i - 2][j] = ' ';
					arra[i][j + 1] = ' ';
					arra[i][j + 2] = ' ';
					match = 0;
				}
				else if (i + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j]) {
					arra[i][j] = ' ';
					arra[i + 1][j] = ' ';
					arra[i + 2][j] = ' ';
					match = 0;
				}
				else if (j + 2 < 10 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j]) {
					arra[i][j] = ' ';
					arra[i][j + 1] = ' ';
					arra[i][j + 2] = ' ';
					match = 0;
				}
				else if ((j + 2 < 10 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
					&& arra[i][j] == arra[i - 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i - 1][j + 1] = ' ';
					arra[i - 2][j + 2] = ' ';
					match = 0;
				}
				else if ((j + 2 < 10 && i + 2 < 10) && arra[i][j] == arra[i + 1][j + 1]
					&& arra[i][j] == arra[i + 2][j + 2]) {
					arra[i][j] = ' ';
					arra[i + 1][j + 1] = ' ';
					arra[i + 2][j + 2] = ' ';
					match = 0;
				}
				else
					match = 1;
			}
		}
	}
}

void filledH(char arra[10][10])
{
	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			if (arra[i][j] == ' ' && i > 0) {
				arra[i][j] = arra[i - 1][j];
				arra[i - 1][j] = ' ';
				i = 0, j = 0;
				cout << "\n\n\n\n\t\t\t\t" << setw(4) << "   ";
				for (int k = 1; k < 11; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 10; i++) {
					cout << "\t\t\t\t" << setw(2) << i + 1 << "  ";
					for (int j = 0; j < 10; j++) {

						printH(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}
				Sleep(40);
				system("cls");
			}
			if (arra[i][j] == ' ' && i == 0) {
				arra[i][j] = RandomH(arra[i][j]);
				cout << "\n\n\n\n\t\t\t\t" << setw(4) << "   ";
				for (int k = 1; k < 11; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 10; i++) {
					cout << "\t\t\t\t" << setw(2) << i + 1 << "  ";
					for (int j = 0; j < 10; j++) {
						printH(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}
				Sleep(40);
				system("cls");
			}
		}
	}

}

// RANDOM BOARD GENERATION FOR FIRST TIME

void logicH()
{
	char arra[10][10];
	srand(time(0));

	int  checking = 1;

	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);

	while (checking != 0) {
		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 10; j++) {
				arra[i][j] = RandomH(arra[i][j]);
			}
		}
		checking = 0;

		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 10; j++) {
				checking = PatternH(arra, i, j);
				if (checking != 0)
					break;
			}
			if (checking != 0)
				break;
		}
	}
	cout << "\n\n\n\n\t\t\t\t" << setw(4) << "   ";
	for (int k = 1; k < 11; k++) {
		cout << k << "  ";
	}
	cout << endl;
	for (int i = 0; i < 10; i++) {
		cout << "\t\t\t\t" << setw(2) << i + 1 << "  ";
		for (int j = 0; j < 10; j++) {
			printH(arra[i][j]);
			cout << "  ";
		}
		cout << endl;
	}
	cout << "\n\n\t\t\t\tScore : 0\n\t\t\t\tMoves left : 15";

	int moves = 15;
	int score = 0;
	auto time = chrono::system_clock::now();
	int duration = 40;

	while (moves > 0 && duration >= timeduration(chrono::system_clock::now(), time)) {



		if (_kbhit() == 0) {

			cout << "\n\n\t\t\t\tYou have " << duration - timeduration(chrono::system_clock::now(), time) << " seconds left." << endl;

			int row;
			int col;
			cout << "\n\t\t\t\tEnter the row of candy to swap : ";
			cin >> row;
			row--;
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				while (row < 0 || row>9) {
					cout << "\t\t\t\tINVALID ENTRY.Again Enter the row of candy to swap : ";
					cin >> row;
					row--;
				}
			}
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				cout << "\t\t\t\tEnter the column of candy to swap : ";
				cin >> col;
				col--;
				while (col < 0 || col>9) {
					cout << "\t\t\t\tINVALID ENTRY.Again Enter the row of candy to swap : ";
					cin >> col;
					col--;
				}
			}
			if (duration >= timeduration(chrono::system_clock::now(), time)) {
				arra[row][col];
				cout << "\t\t\t\tPress where you want to shift : ";

				int c = 0;

				bool keySelected = false;
				while (!keySelected) {
					keySelected = true;

					switch (c = _getch()) {
					case KEY_UP:
						if (row == 0) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else
							swap(arra[row][col], arra[row - 1][col]);
						break;
					case KEY_DOWN:
						if (row == 9) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row + 1][col]);
						}
						break;
					case KEY_RIGHT:
						if (col == 9) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row][col + 1]);
						}
						break;
					case KEY_LEFT:
						if (col == 0) {
							cout << "\t\t\t\tInvalid Entry";
							Sleep(1000);
						}
						else {
							swap(arra[row][col], arra[row][col - 1]);
						}
						break;
					default:
						keySelected = false;
					}
				}
				system("cls");

				for (int i = 0; i < 10; i++) {
					for (int j = 0; j < 10; j++) {

						while (i + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j] ||
							j + 2 < 10 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j] ||
							((j + 2 < 10 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1] && arra[i][j] == arra[i - 2][j + 2]) ||
							((j + 2 < 10 && i + 2 < 10) && arra[i][j] == arra[i + 1][j + 1] && arra[i][j] == arra[i + 2][j + 2]) ||
							i + 2 < 10 && j + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {

							if (i + 2 < 10 && j + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i][j] == arra[i + 2][j] && arra[i][j] == arra[i + 2][j + 1] && arra[i][j] == arra[i + 2][j + 2]) {
								score += 25;
							}
							else if (i + 2 < 10 && arra[i][j] == arra[i + 1][j] && arra[i + 2][j] == arra[i][j]) {
								score += 10;
							}
							else if (j + 2 < 10 && arra[i][j + 1] == arra[i][j] && arra[i][j + 2] == arra[i][j]) {
								score += 10;
							}
							else if ((j + 2 < 10 && i - 2 >= 0) && arra[i][j] == arra[i - 1][j + 1]
								&& arra[i][j] == arra[i - 2][j + 2]) {
								score += 20;
							}
							else if ((j + 2 < 10 && i + 2 < 10) && arra[i][j] == arra[i + 1][j + 1]
								&& arra[i][j] == arra[i + 2][j + 2]) {
								score += 20;
							}
							cancelH(arra);
							filledH(arra);

							system("cls");
							i = 0; j = 0;
						}
					}
				}
				cout << "\n\n\n\n\t\t\t\t" << setw(4) << "   ";
				for (int k = 1; k < 11; k++) {
					cout << k << "  ";
				}
				cout << endl;
				for (int i = 0; i < 10; i++) {
					cout << "\t\t\t\t" << setw(2) << i + 1 << "  ";
					for (int j = 0; j < 10; j++) {
						printH(arra[i][j]);
						cout << "  ";
					}
					cout << endl;
				}

				moves--;
				cout << "\n\t\t\t\tScore : " << score << "\n\t\t\t\tMoves left : " << moves << endl;


				cout << endl;
			}
		}
	}
}

void mode()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 2);
	int mod;
	cout << "\n\n\n\n\t\t\t\tPlease Select.\n\t\t\t\t1. for Easy.\n\t\t\t\t2. for Hard.\n\t\t\t\t";
	cin >> mod;
	while (mod != 1 && mod != 2) {
		cout << "\n\n\n\n\t\t\t\tInvalid data.\n";
		cout << "\t\t\t\tPlease again Select.\n\t\t\t\t1. for Easy.\n\t\t\t\t2. for Hard.\n\t\t\t\t";
		cin >> mod;
	}
	switch (mod) {
	case 1:
		system("cls");
		logic();
		break;
	case 2:
		system("cls");
		logicH();
		break;
	}

}

void playgame()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 8);
	Name();
	system("cls");
	mode();

	cout << "\n\n\t\t\t\tGame Over\n";
	back();
}

void leaderboard()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 4);
	cout << "\n\n\n\n\t\t\t\tDesplaying Leaderborad\n";
	cout << "\t\t\t\tName\t\tScore\n\t\t\t\tMateen\t\t1300\n\t\t\t\tMubeen\t\t1225\n\t\t\t\tHadi\t\t1200\n";
	back();
}

void control()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 5);
	cout << "\n\n\n\n\t\t\t\t1.Right arrow for moving right.\n\t\t\t\t2.Left arrow for moving left.\n\t\t\t\t3.Up arrow for moving umpward.\n\t\t\t\t4.Down arrow for moving Downward.\n";
	cout << "\t\t\t\t5.Enter for Selection.\n\n";
}

void credits()
{
	HANDLE console_color;
	console_color = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(
		console_color, 6);
	cout << "\n\n\n\n\t\t\t\t      Made by\n\t\t\t\tMuhammad Mateen and Abdul Hadi\n\n";
	back();
	system("cls");

}



int main()
{
	while (true)
	{
		HANDLE console_color;
		console_color = GetStdHandle(STD_OUTPUT_HANDLE);
		SetConsoleTextAttribute(
			console_color, 9);
		system("cls");
		cout << "CANDY__CRUSH_SAGA";
		int select;
		SetConsoleTextAttribute(
			console_color, 9);
		do
		{
			cout << "\n\n\n\n\t\t\t\tMain Menu\n\t\t\t\t1. Play Game\n\t\t\t\t2. Controls\n\t\t\t\t3. Credits\n\t\t\t\t4. Leaderboard\n\t\t\t\t5. Exit\n\n\t\t\t\tPlease Select : ";
			cin >> select;

			switch (select)
			{
			case 1:
				system("cls");
				playgame();

				break;
			case 2:
				system("cls");
				control();
				back();
				break;
			case 3:
				system("cls");
				credits();
				break;
			case 4:
				system("cls");
				leaderboard();
				break;
			case 5:
				system("cls");
				cout << "\n\n\n\n\t\t\t\tExiting...\n\t\t\t\t";
				system("pause");
				return 0;
				break;
			default:
				cout << "\t\t\t\tINVALID INPUT.\n\t\t\t\t";
				system("pause");
			}
			system("cls");
		} while (select < 1 || select>5);
	}
	cout << endl;

	system("pause");
	return 0;
}