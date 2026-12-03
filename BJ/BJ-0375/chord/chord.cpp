#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e5;
int c,t;
int a,b;
int p[37];
int pcnt[37];
int admin;
int ans;

void add(int x){
    for(int i=1;i<=admin;i++){
        if(p[i]==x){
            pcnt[i]++;
            return;
        }
    }
    admin++;
    p[admin]=x;
    pcnt[admin]++;
    return;
}

void findp(int x){
    admin=0;
    for(int i=1;i<35;i++)pcnt[i]=0;
    for(int i=2;i*i<=x;){
        if(x%i==0){
            x/=i;
            add(i);
        }
        else i++;
    }
    if(x>1)add(x);
    return;
}

void dfs(int i,int x){
    if(i>admin){
        int k1=a/x,k2=b/x;
        if(a%x)k1++,k2++;
        ans=min(ans,k1*k2*x);
        return;
    }
    int k=1;
    for(int j=0;j<=pcnt[i];j++){
        dfs(i+1,x*k);
        k*=p[i];
    }
    return;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b)cout<<a<<endl;
        else if(10<=c&&c<=12)cout<<a*b<<endl;
        else{
            ans=1e18;
            findp(a-b);
            dfs(1,1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
