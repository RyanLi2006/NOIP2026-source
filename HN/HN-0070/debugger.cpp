#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    int num;
    cin>>s>>num;
    system("g++ test.cpp -o test -fsanitize=address,undefined");
    for(int i=1;i<=num;i++){
        system(("./test < "+s+"/"+s+to_string(i)+".in"+" > test.out").c_str());
        if(system(("diff "+s+"/"+s+to_string(i)+".ans test.out -Bb").c_str())){
            printf("WA on #%d\n",i);
            break;
        }
        printf("AC on #%d\n",i);
    }
    return 0;
}