#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[600005],x[600005],b,y,r,canjb;
map<int,int> cmp,mp;
void f(int b,int y,int r){
    int toward=1,cnt=0,num=canjb;
    map<int,int> bc;
    for(int i=1;i<=r;i++){
        y+=toward;
        if(b>=mp[y]){
            b+=mp[y];
            mp[y]=0;
        }
        else{
            bc[y]++;
            if(bc[y]>=2)cnt++;
            if(cnt>=2)break;
            toward=-toward;
        }
    }
    cout<<b<<" ";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cmp.clear();
        scanf("%lld%lld",&n,&q);
        for(int j=1;j<=n;j++){
            scanf("%lld",&a[j]);
        }
        for(int j=1;j<=n;j++){
            scanf("%lld",&x[j]);
            cmp[x[j]]=a[j];
        }
        for(int j=1;j<=q;j++){
            mp=cmp;
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int k=1;k<=n;k++){
                if(x[k]<=b)canjb++;
            }
            f(b,y,r);
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
