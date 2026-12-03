#include<bits/stdc++.h>
using namespace std;
#define reg register
#define dmemset(x,val) memset(x,val,sizeof(x))
typedef long long lli;
lli n,m,tot,pr[10005];
lli solve(){
        if(n>m){
            swap(n,m);
        }
        //n<=m
        tot=0;
        {
            reg lli val=m-n;
            for(reg lli i=1;i*i<=val;i++){
                if(val%i==0){
                    pr[++tot]=i;
                    if(val!=i*i){
                        pr[++tot]=val/i;
                    }
                }
            }
        }
        reg lli ans=m/__gcd(m,n)*n;
        for(reg int i=1;i<=tot;i++){
            reg lli x=(m+pr[i]-1)/pr[i]*pr[i]-m;
            ans=min(ans,(m+x)/pr[i]*(n+x));
        }
        return ans;
}
void dp(){
    bool flg=1;
    mt19937 mt(random_device{}());
    for(reg int i=1;i<=10000;i++){
        n=mt()%1000+1;
        m=mt()%1000+1;
        reg lli ans1=solve(),ans2=m*n/__gcd(n,m);
        for(reg int j=1;j<=1050;j++){
            ans2=min(ans2,(m+j)*(n+j)/__gcd(n+j,m+j));
        }
        if(ans2!=ans1){
            cout<<"err:"<<n<<","<<m<<"\n";
            flg=0;
        }
    }
    if(flg){
        cout<<"AC!\n";
    }
}
int main(){
//    dp();
//    if(1){
//        return 0;
//    }
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    int T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        cout<<solve()<<"\n";
    }
    return 0;
}
