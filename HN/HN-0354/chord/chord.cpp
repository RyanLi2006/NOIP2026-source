#include<bits/stdc++.h>
#define i32 signed
#define i64 long long
#define int i64
#define pii pair<int,int>
using namespace std;
int a,b;
i32 main(){
    freopen("chord.in" ,"r",stdin );
    freopen("chord.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    int C,T;cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        int c=(b-a),d=ceil(1.0*a/c);
        if(c<a)cout<<d*(d+1)*c<<"\n";
        else{
            int e=0;
            for(int i=a;i*i<=c;i++){
                if(c%i==0){
                    e=i;
                    break;
                }
            }
            if(!e){
                for(int i=sqrt(c)+1;i;i--){
                    if(c%i==0&&(c/i)>a){
                        e=c/i;
                        break;
                    }
                }
            }
            int d1=ceil(1.0*a/e),d2=ceil(1.0*b/e);
            cout<<d1*d2*e<<"\n";
        }
    }
    return 0;
}