# include <bits/stdc++.h>
using namespace std;
const int CLS=5e5+10;
long long n,q,b,y,T,c,a[CLS],x[CLS];
long long r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
        for(int i=1; i<=n; i++) scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld %lld %lld",&b,&y,&r);
            long long w=INT_MIN,start=-1;
            for(int i=1; i<=n; i++){
                if(x[i]<y) continue;
                if(start==-1) start=i;
                if(x[i]-y>r){ w=INT_MIN; break; }
                if(b>=a[i]){
                    b+=a[i];
                    //cout<<i<<" ";
                    if(i==n){ w=INT_MIN; break; }
                }
                else{ w=x[i]; r-=(x[i]-y); break; }
            }
            if(w==INT_MIN) printf("%lld ",b);
            else{
                //cout<<"||||||"<<start<<"||||||";
                for(int i=start-1; i>=1; i--){
                    if(w-x[i]>r) break;
                    if(b>=a[i]){
                        b+=a[i];
                        //cout<<i<<" ";
                    }
                    else break;
                }
                printf("%lld ",b);
            }
        }
        printf("\n");
    }
    return 0;
}
