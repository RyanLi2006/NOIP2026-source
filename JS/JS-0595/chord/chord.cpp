#include<bits/stdc++.h>
using namespace std;
#define int long long
#define llg long long
#define sig signed
#define usg unsigned
#define ull unsigned long long
int cid,t,a,b,c;
int tot,pr[105],num[105],ans;
/*
l(a+x,b+x)
(a+x)*(b+x)/gcd(a+x,b+x)
(a+x)*(b+x)/gcd(a+x,a-b)
*/
void dfs(int x,int y){
    if(x>tot){
        int ax=(a+y-1)/y*y;
        x=ax-a;
        ans=min(ans,(a+x)/y*(b+x));
        //cout<<"dfs "<<y<<" "<<ax<<" "<<(a+x)/y*(b+x)<<"\n";
        return;
    }
    for(int i=0;i<=num[x];++i){
        dfs(x+1,y);
        y*=pr[x];
    }
}
int ggcd(int x,int y){
    int z=0;
    while(y){
        z=x;
        x=y;
        y=z%y;
    }
    return x;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        c=a-b;
        tot=0;
        for(int i=2;i*i<=c;++i)if(c%i==0){
            pr[++tot]=i;
            num[tot]=0;
            while(c%i==0)++num[tot],c/=i;
        }
        if(c>1){
            pr[++tot]=c;
            num[tot]=1;
        }
        ans=a/ggcd(a,b)*b;
        dfs(1,1);
        cout<<ans<<"\n";
    }
    return 0;
}
