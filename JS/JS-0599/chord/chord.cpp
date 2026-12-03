// #define DEBUG
#include<bits/stdc++.h>
using namespace std;
ifstream fin("chord.in");
ofstream fout("chord.out");
#ifdef DEBUG
#define fin cin
#define fout cout
#endif // DEBUG
using i64=long long;
/*-----------------------------------------------------*/
i64 gcd(i64 a,i64 b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int main(){
    int xieyuhang_lixinyuan,xuchenning_xuejincheng;
    fin>>xieyuhang_lixinyuan>>xuchenning_xuejincheng;
    while(xuchenning_xuejincheng--){
        i64 a,b;fin>>a>>b;
        if(a<b)swap(a,b);
        i64 c=a-b,mn=a*b/gcd(a,b);
        for(i64 i=1;i*i<=c;i++){
            if(c%i!=0)continue;
            i64 x=((b-1)/i+1)*i-b;
            mn=min(mn,(a+x)*(b+x)/gcd(a+x,b+x));
            x=((b-1)/(c/i)+1)*(c/i)-b;
            mn=min(mn,(a+x)*(b+x)/gcd(a+x,b+x));
        }fout<<mn<<"\n";
    }
}
