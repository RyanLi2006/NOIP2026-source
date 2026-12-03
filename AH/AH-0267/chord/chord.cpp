#include<bits/stdc++.h>
using namespace std;
long long G(long long n,long long m){
    long long mod=n%m;
    if(mod==0){
        return m;
    }
    return G(m,mod);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,x=0;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        long long c=a/b,g,minn=0x3f3f3f3f3f3f3f3f;
        while(c!=1 && (a+x)%(b+x)!=0){
            x=(a-c*b)/(c-1);
            c--;
        }
        if((a+x)%(b+x)!=0){
            if(c<=9){
                x=0;
                while(x<=a*b){
                    g=G(x+a,x+b);
                    minn=min(minn,(x+a)*(x+b)/g);
                    x++;
                }
                cout<<minn<<endl;
            }
            else{
                g=G(x+a,x+b);
                cout<<(a+x)*(b+x)/g<<endl;
            }
        }
        else{
            cout<<a+x<<endl;
        }
    }
    return 0;
}
