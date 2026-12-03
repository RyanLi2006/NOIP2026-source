#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pi pair<int,int>
#define fi first
#define se second
int c,T,n,p,a[2010101],b[2010101],mod=1e9+7,ans;
int mi(int x,int y){
    int res=1,base=x;
    while(y){
        if(y%2==1){
            res=res*base%mod;
        }
        base=base*base%mod;
        y>>=1;
    }
    return res;
}
void dfs(int step,int sum){
    if(step==n+1)return;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int i=l;i<=r;i++){
                int num=0,js=0;
                for(int x=1;x<=n;x++){
                    if(x>=l&&x<=r){
                        num=num*10+i;
                        js+=i;
                    }
                    else{
                        num=num*10+sum/mi(10,n-x)%10;
                        js+=sum/mi(10,n-x)%10;
                    }
                }
                if(!b[num]){
                    b[num]=step;
                    //if(num==111)cout<<step<<" "<<114514<<"\n";
                    ans+=mi(p,js);
                    ans%=mod;
                    dfs(step+1,num);
                }
                else if(step<b[num]){
                    b[num]=step;
                    //if(num==111)cout<<step<<" "<<114514<<"\n";
                    dfs(step+1,num);
                }
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        ans=0;
        memset(b,0,sizeof b);
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int num=0,js=0;
        for(int x=1;x<=n;x++){
            num=num*10+a[x];
            js+=a[x];
        }
        b[num]=1;
        ans+=mi(p,js);
        ans%=mod;
        dfs(1,num);
        cout<<ans%mod<<"\n";
    }
    return 0;
}
