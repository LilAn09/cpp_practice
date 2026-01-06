#include<iostream>
#include<cmath>

const int N = 100000;
using namespace std;

int main(){
    int m[N] = {0};//11分制记录华华的得分
    int k[N] = {0};//11分制记录对手的得分
    int new_m[N] = {0};//21分制记录华华的得分
    int new_k[N] = {0};//21分制记录对手的得分
    int i = 0,new_i = 0;
    char ch;
    cin.get(ch);
    while(ch != 'E'){
        if(ch == 'W'){
            m[i]++;
            new_m[new_i]++;
        }else if(ch == 'L'){
            k[i]++;
            new_k[new_i]++;
        }
        if((m[i] >= 11 || k[i] >= 11) && (abs(m[i]-k[i])) >= 2){
            i++;
        }
        if((new_m[new_i] >= 21 || new_k[new_i] >= 21) && (abs(new_m[new_i]-new_k[new_i])) >= 2){
            new_i++;
        }
        cin.get(ch);
    }
    for(int j = 0;j <= i;j++){
        printf("%d:%d\n",m[j],k[j]);
    }
    printf("\n");
    for(int j = 0;j <= new_i;j++){
        printf("%d:%d\n",new_m[j],new_k[j]);
    }

    return 0;
}