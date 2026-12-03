#include<bits/stdc++.h>
using namespace std;
int a[100],n,ans[100010],b;
map<int,int>mp;
void f(int x,int t){
    if(x==n+1){
        ans[++b]=t;
        return ;
    }
    for(int i=0;i<=mp[a[x]];i++){
        f(x+1,t*(int)(pow(a[x],i)));
    }
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,x,y,gc,z;
    long long mn;
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(y<x)swap(x,y);
        if(x==y){
            cout<<x<<'\n';
            continue;
        }
        z=y-x;
        if(y%x==0)cout<<1ll*y<<'\n';
        else if(z<=x){
            int k=x/z;
            if(x%z!=0)k++;
            cout<<1ll*z*k*(k+1)<<'\n';
        }
        else{
            mp.clear();
            mn=2*z;
            n=0;
            int cnt=2;
            while(cnt*cnt<=z){
                if(z%cnt==0){
                    n++;
                    a[n]=cnt;
                    while(z%cnt==0)mp[cnt]++,z/=cnt;
                }
                cnt++;
            }
            if(z!=1){
                a[++n]=z;mp[z]=1;
            }
            b=0;
            f(1,1);
            sort(ans+1,ans+b+1);
            for(int i=1;i<=b;i++){
                if(ans[i]>x)mn=min(mn,1ll*(y+ans[i]-x));
            }
            cout<<mn<<'\n';
        }
    }
    return 0;
}
//09:20
//签到题写了将近一个小时，无疑是要睡着了
