#include<bits/stdc++.h>
using namespace std;
int main(){
    while(1){
        system("./data"),system("./chord < data.in > data.out"),system("./tmp < data.in > data.ans");
        if(system("diff data.out data.ans -Bb"))assert(0);
    }
    return 0;
}