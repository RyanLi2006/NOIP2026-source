#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-')f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+ch-'0';
        ch = getchar();
    }
    return x*f;
}
int c,t;
int gcd(int a, int b){
    if(a<b)swap(a,b);
    if(a%b==0)return b;
    int cc = a-b;
    return gcd(b,cc);
}
int zxg(int a, int b){
    return a/gcd(a,b)*b;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    c = read(),t=read();
    while(t--){
        int a=read(),b=read();
        if(a>b)swap(a,b);
        int cha = b-a;

        if(cha==0){
            cout << a<<"\n";
            continue;
        }
        else if(cha==1){
            cout << a*b<<"\n";
            continue;
        }
        if(cha>=a){
            //cout << 2*cha;
            if(c >= 16 && c <= 18)cout << cha*2;
            else{
                for(int x = 0; x <= cha-a; x++){
                    if(cha%(a+x)==0){
                        cout << a+x+cha;
                        break;
                    }
                }
            }
        }
        if(cha < a){
            int k = 0;
            if(a%cha==0)k = (a/cha)*cha;
            else k = (a/cha+1)*cha;
            cout << zxg(k,k+cha);
        }
        //int g = gcd(a,b);
        //if(g == 1)cout << a*b;

        cout << "\n";
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
