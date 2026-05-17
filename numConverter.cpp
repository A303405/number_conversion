#include <iostream>

int binToB10(int bNum, int binCount);

int numPwr(int base, int count);

int main(){

    int binNum = 0;
    int binLen = -1;

    std::cout << "enter a number: ";
    std::cin >> binNum;
    
    std::cout << binToB10(binNum, binLen) << std::endl;

    return 0;
}

int binToB10(int bNum, int binCount){


    binCount = binCount + 1;

    if(bNum == 0){
        return 0;
    }else if(bNum == 1){
        return numPwr(2, binCount);
    }else if(bNum%2 == 1){
        bNum = bNum - 1;
        return numPwr(2, binCount) + binToB10(bNum/10, binCount);
    }else{
        return binToB10(bNum-bNum/10, binCount);
    }

}

int numPwr(int base, int count){
    if(count == 0){
        return 1;
    }else{
        return base*numPwr(base, count - 1);
    }
}