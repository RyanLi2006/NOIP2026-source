#include<bits/stdc++.h>

#define int long long

using namespace std;

int gcd(int x,int y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}

int lcm(int x,int y){
    return x/gcd(x,y)*y;
}

int T,id;
int last[100100];
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=100000;i++){
        if(last[i]==0){
            for(int j=2;i*j<=100000;j++){
                last[i*j]=i;
            }
        }
    }
    cin >> id >> T;
    while(T--){
        int a;
        int b;
        cin >> a >> b;
        if(b>a){
            swap(a,b);
        }
        if(a%b==0){
            cout << a << endl;
            continue;
        }
        if(a<=2*b){
            int c=a-b;
            int x=((a-1)/c+1)*c-a;
            cout << lcm(a+x,b+x) << endl;
        }else{
            int c=a-b;
            int x=0;
            for(int i=1;i<=sqrt(c);i++){
                if(i>=b&&c%i==0){
                    x=i;
                    break;
                }
            }
            if(x==0){
                for(int i=sqrt(c);i>=1;i--){
                    if(c/i>=b&&c%i==0){
                        x=c/i;
                        break;
                    }
                }
            }
            cout << ((a-1)/x+1)*x << endl;
        }

    }

    return 0;
}
