#include<iostream>
using namespace std;

void allocateBlockSpace(int *** Park, int blockCount, int *blockSizes,int ** rowSizes){

    cout << "Enter length of each block: " << endl;
    for(int i = 0; i < blockCount; i++){
        cout << "Length of block " << i+1 << " ";
        cin >> *(blockSizes+i);
        
        *(Park+i) = new int *(blockSizes+i);

    }



}

void allocateRowSpace(int *** Park, int blockCount,int* blockSizes, int ** rowSizes){


    cout << "Enter length of each row: " << endl;
    for(int i = 0; i < blockCount; i++){
        cout << "For block " << i << " : " << endl;
        for(int j = 0; j < *(blockSizes+i); j++){
            cout << "Length of row " << j+1 << " ";
            cin >> *(*(rowSizes+i)+j);

        }
    }


}

int main(){

    int *** ParkingSpace;
    int blockCount;
    int *blockSizes, **rowSizes;

    cout << "Enter number of blocks: " << endl;
    cin >> blockCount;

    blockSizes = new int [blockCount];
    ParkingSpace = new int **[blockCount];

   









    return 0;
}