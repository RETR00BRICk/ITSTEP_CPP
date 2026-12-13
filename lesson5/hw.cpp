#include <iostream>
#include <cstdlib>
#include <ctime>

int main(){
	int choice;
	std::cout << "Choose the task (1-3)>>> ";
	std::cin >> choice;
	switch(choice){
		case 1:{
			long arr[3][3];
			std::cout << "Input number >>> ";
			std::cin >> arr[0][0];
			for(int i = 1; i < 9; i++){
				arr[0][i] = arr[0][i-1]*2;
			}
			for(int i = 0; i < 3; i++){
				for(int j = 0; j < 3; j++){
					std::cout << arr[i][j] << ' ';
				}
				std::cout << '\n';
			}
			break;
		}
		case 2:{
			long arr[3][3];
			std::cout << "Input number >>> ";
			std::cin >> arr[0][0];
			for(int i = 1; i < 9; i++){
				arr[0][i] = arr[0][i-1]+1;
			}
			for(int i = 0; i < 3; i++){
				for(int j = 0; j < 3; j++){
					std::cout << arr[i][j] << ' ';
				}
				std::cout << '\n';
			}
			break;		
		}
		case 3:{
			const int arr_h = 3;
			const int arr_w = 4;
			int arr[arr_h][arr_w];
			srand(time(0));
			for(int i = 0; i < arr_h; i++){
				for(int j = 0; j < arr_w; j++){
					arr[i][j] = rand()%10;
					std::cout << arr[i][j] << ' ';
				}
				std::cout << '\n';
			}
			int shift_amount;
			std::cout << "\nHow much the array needs to be shifted? (negative numbers allowed) >>> ";
			std::cin >> shift_amount;
			char dir;
			std::cout << "\nChoose in what direction to shift the array: (X/Y)>>> ";
			std::cin >> dir;
			switch(dir){
				case 'X':{
					shift_amount %= arr_w;
					if(shift_amount > 0){
						for(int row = 0; row < arr_h; row++){
							for(int shift_iter = 0; shift_iter < shift_amount; shift_iter++){
								int temp = arr[row][arr_w - 1];
								for(int col = arr_w-1; col > 0; col--){
									arr[row][col] = arr[row][col - 1]; 
								}
								arr[row][0] = temp;
							}

						}
					}else{
						for(int row = 0; row < arr_h; row++){
							for(int shift_iter = 0; shift_iter < -shift_amount; shift_iter++){
								int temp = arr[row][0];
								for(int col = 0; col < arr_w-1; col++){
									arr[row][col] = arr[row][col + 1]; 
								}
								arr[row][arr_w-1] = temp;
							}
						}
					}
					break;
				}
				case 'Y':{
					shift_amount %= arr_h;
					if(shift_amount > 0){
						for(int col = 0; col < arr_w; col++){
							for(int shift_iter = 0; shift_iter < shift_amount; shift_iter++){
								int temp = arr[arr_h - 1][col];
								for(int row = arr_h-1; row > 0; row--){
									arr[row][col] = arr[row - 1][col]; 
								}
								arr[0][col] = temp;
							}

						}
					}else{
						for(int col = 0; col < arr_w; col++){
							for(int shift_iter = 0; shift_iter < -shift_amount; shift_iter++){
								int temp = arr[0][col];
								for(int row = 0; row < arr_h-1; row++){
									arr[row][col] = arr[row + 1][col]; 
								}
								arr[arr_h - 1][col] = temp;
							}
						}
					}
					break;
				}
				default:{
					std::cout << "Invalid direction choice.\n";
					break;
				}
			}
			for(int i = 0; i < arr_h; i++){
				for(int j = 0; j < arr_w; j++){
					std::cout << arr[i][j] << ' ';
				}
				std::cout << '\n';
			}
			break;
		}
	}
}
