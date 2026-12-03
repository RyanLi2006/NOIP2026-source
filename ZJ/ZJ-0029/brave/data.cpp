#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
ll c,T,n,q,a[N],x[N],b,y,r;
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","w",stdout);
    srand(time(0));
    c=T=1;
    cout<<c<<" "<<T<<"\n";
    n=10,q=10;
    cout<<n<<" "<<q<<"\n";
    for(int i=1;i<=n;i++) a[i]=rand()%10+1;
    for(int i=1;i<=n;i++) x[i]=rand()%100;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<"\n";
    for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<"\n";
    while(q--){
        b=rand()%10+1;
        y=rand()%100;
        r=rand()%1000;
        while(1){
            bool ok=1;
            for(int i=1;i<=n;i++)
                if(x[i]==y) ok=0;
            if(ok) break;
            y=rand()%100;
        }
        cout<<b<<" "<<y<<" "<<r<<"\n";
    }
    return 0;
}