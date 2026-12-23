#include <stdio.h>

int main(void) {
    /* 課題0404: 入力されたintのデータxに+100したx+100の逆数を，doubleとして計算し，小数点以下15桁として表示するプログラムを書け．*/
    long long i;
    double temp;
    long long result;

    scanf("%lld", &i);
    temp = (double)i * 1.08;
    result = (long long)temp;
    printf("%lld", result);
    
    return 0;
}
