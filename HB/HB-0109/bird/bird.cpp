#include<bits/stdc++.h>
using namespace std;
long long cc,t,n,p,a[5050],b[5050],cnt,c[5050],ch[5050];
int ans[10000050],aaa[10000500];
long long mod=1e9+7;
void dfs(int cen){
    if(cen==n+1){
        long long us=0; long long base=1;
        for(int i=n;i>=1;i--){
            us=us+a[i]*base; base=base*10;
        }
        int qq=0;
        for(int i=1;i<=n;i++) qq+=a[i];
        aaa[us]=qq;
        ans[us]++;
        return;
    }
    for(int i=1;i<=n;i++){
        if(b[i]) continue;
        b[i]=1;
        dfs(cen+1);
        for(int j=1;j<=i;j++)
            for(int s=i;s<=n;s++){
                int ji=0;
                for(int w=j;w<=s;w++) ji=ji*10+a[w];
                for(int w=j;w<=s;w++) a[w]=i;
                dfs(cen+1);
                for(int w=s;w>=j;w--){
                    a[w]=ji%10; ji/=10;
                }
        }
        b[i]=0;
    }
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) c[i]=a[i];
        dfs(1);
        ch[0]=1;
        long long da=0;
        for(int i=1;i<=100;i++) ch[i]=ch[i-1]*p%mod;
        for(int i=0;i<=7e6;i++){
            if(ans[i]){
            da=(da+ch[aaa[i]])%mod;
            }
            ans[i]=0;
            aaa[i]=0;
        }
        cout<<da<<endl;;
    }
    return 0;
}
