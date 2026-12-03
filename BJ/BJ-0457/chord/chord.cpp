#include <bits/stdc++.h>

using namespace std;
bool prime[1000];

int c,t,a,b;
struct node{
    int x,y;
};
queue <node> q;
void primelst(){
    for(int i=2;i<=1000;i++){
        for(int j=2;j<=100;j++){
            if(i%j!=0){
                prime[i]=1;
            }
        }
    }
}
int gcd(int x,int y){
    int az[1000],bz[1000],an=0,bn=0;
    for(int i=1;i<=x;i++){
        if(x%i==0){
            az[an]=i;
            an++;
            //cout<<i<<" ";
        }

    }
    //cout<<endl;
    for(int i=1;i<=y;i++){
        if(y%i==0){
            bz[bn]=i;
            bn++;
            //cout<<i<<" ";
        }
    }
    //cout<<endl;
    int maxn=-1;
    for(int i=0;i<an;i++){
        for(int j=0;j<bn;j++){
            if(az[i]==bz[j] && az[i]>maxn){
                maxn=az[i];
            }
        }
    }
    return maxn;
}
/*void bfs(int nx,int a,int b){
    if()
}*/
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int minn=1e6+10;
        for(int x=0;x<=1000;x++){
            int t=gcd(a+x,b+x)*((b+x)/gcd(a+x,b+x))*((a+x)/gcd(a+x,b+x));
            //cout<<x<<" "<<gcd(a+x,b+x)<<" "<<(b+x)/gcd(a+x,b+x)<<" "<<(a+x)/gcd(a+x,b+x)<<endl;
            if(t<minn){
                minn=t;
            }
        }
        cout<<minn<<endl;

    }

    return 0;
}
