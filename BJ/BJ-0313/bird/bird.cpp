#include <bits/stdc++.h>
using namespace std;

long long n,m,T,k,c,cnt,ans,flag,p,a[200100];
string sss;
map<string,int> t;
long long fm(int x,int y){
    long long z=1;
    while(y){
        if(y&1){
            z*=x;
            z%=(long long)1e9+7;
        }
        x*=x;
        x%=(long long)1e9+7;
        y/=2;
    }
    return z;
}
void dfs(int x,int s,int sum,int cnt,int k,int mx){
    //cout << ' '<< x << ' '<< s << ' '<<sum << endl;
    if(x>n){
        t[sss]++;
        if(t[sss]==1){
            ans+=fm(p,sum);
            ans%=(long long)1e9+7;
            //cout << sss << endl;
        }
        return ;
    }
    if(x>mx){
        s=cnt;
        k=1;
    }
    if(k==1){
        sss[x]=char('0'+a[x]);
        dfs(x+1,x+1,sum+a[x],x+1,1,0);
    }
    //if(a[x]>s){
    //    sss[x]=char('0'+a[x]);
    //    dfs(x+1,x+1,sum+a[x],x+1);
    //}
    if(x<s){
        sss[x]=char('0'+x);
        dfs(x+1,x,sum+x,cnt,0,mx);
    }
    for(int i=max(1,s);i<=n;i++){
        sss[x]=char('0'+i);
        dfs(x+1,i,sum+i,cnt,0,i);
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> p;
        for(int i=1;i<=n+4;i++){
            sss=sss+' ';
        }
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        ans=0;
        dfs(1,0,0,1,1,0);
        cout << ans << endl;
    }

























































































    return 0;
}
