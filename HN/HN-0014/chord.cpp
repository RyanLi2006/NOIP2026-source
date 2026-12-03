#include <bits/stdc++.h>
using namespace std;
#define int long long
int get(int n,int m,int w){
    if(n%w!=m%w){
        return n*m;
    }
    n=((n-1)/w+1)*w;
    m=((m-1)/w+1)*w;
    return n*m/w;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        if(n>m){
            swap(n,m);
        }
        if(n==m){
            cout<<n<<'\n';
            continue;
        }
        int cha=m-n,Max=n*m;
        for(int i=1;i*i<=cha;i++){
            if(cha%i==0){
                Max=min(Max,get(n,m,i));
                Max=min(Max,get(n,m,cha/i));
            }
        }
        cout<<Max<<'\n';
    }
    return 0;
}