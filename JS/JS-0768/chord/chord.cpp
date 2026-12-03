#include<bits/stdc++.h>
#define int long long
using namespace std;
bool p[100005];
int cx[100005];
int d[100005];
int by[100005];
int cntx;
int cnt;
int ans;
int a,b,c;
void dfs(int id,int sum){
    if(id>cntx){
        int x;
        int y=a%c;
        int z=sum%c;
        if(z>=y)x=z-y;
        else x=c+z-y;
        ans=min(ans,(a+x)/sum*(b+x));
        return;
    }
    int u=1;
    for(int i=0;i<=d[id];i++){
        dfs(id+1,sum*u);
        u*=by[id];
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cxu,t;
    cin>>cxu>>t;
    for(int i=2;i<=1e5;i++){
        if(p[i])continue;
        cnt++;
        cx[cnt]=i;
        for(int j=i*i;j<=1e5;j+=i){
            p[j]=1;
        }
    }
    while(t--){
        cin>>a>>b;
        ans=a*b;
        if(a<b)swap(a,b);
        c=a-b;
        if(c==0){
            cout<<a<<'\n';
            continue;
        }
        int j=1;
        int c2=c;
        while(sqrt(c)>=cx[j]&&j<=cnt){
            if(c%cx[j]==0)cntx++,by[cntx]=cx[j];
            while(c%cx[j]==0){
                d[cntx]++;
                c/=cx[j];
            }
            j++;
        }
        if(c!=1){
            cntx++;
            by[cntx]=c;
            d[cntx]++;
        }
        c=c2;
        //for(int i=1;i<=cntx;i++)cout<<by[i]<<" "<<d[i]<<'\n';
        dfs(1,1);
        for(int i=1;i<=cntx;i++)by[i]=d[i]=0;
        cntx=0;
        cout<<ans<<'\n';
    }
    return 0;
}//freopen("chord.in","w",stdin); froepen("chord.in","r",stdout);
//breve.in breve.out brava.in barva.out chort.in chora.in
