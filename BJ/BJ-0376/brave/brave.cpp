#include<bits/stdc++.h>
using namespace std;
long long _,T,n,q;
struct M{
    long long p,x;
}a[5000005];
long long cmp(M u,M v){
    return u.x<v.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>_>>T;
    while(T--){
        cin>>n>>q;
        memset(a,0,sizeof(a));
        for(long long i=1;i<=n;i++){
            cin>>a[i].p;
        }
        for(long long i=1;i<=n;i++){
            cin>>a[i].x;
        }
        sort(a+1,a+n+1,cmp);
        for(long long i=1;i<=q;i++){
            long long b,y,r;
            cin>>b>>y>>r;
            long long q1=0,q2=0;
            if(y>a[n].x){
                cout<<b<<" ";
                continue;
            }
            for(long long i=1;i<=n;i++){
                if(a[i].x>y){
                    q2=i;
                    q1=q2-1;
                    break;
                }
            }
            //cout<<q1<<" "<<a[q1].x<<" "<<q2<<" "<<a[q2].x<<endl;
            long long u=1;
            while(r){
                if(a[q1].p>b&&a[q2].p>b){
                    break;
                }
                if((u&&q2>n)||(!u&&q1<=0)){
                    break;
                }
                if(u){
                    if(abs(y-a[q2].x)>r){
                        break;
                    }
                    r-=abs(y-a[q2].x);
                    y=a[q2].x;
                    if(b>=a[q2].p){
                        b+=a[q2].p;
                        q2++;
                    }else{
                        u=0;
                    }
                }else{
                    if(abs(y-a[q1].x)>r){
                        break;
                    }
                    r-=abs(y-a[q1].x);
                    y=a[q1].x;
                    if(b>=a[q1].p){
                        b+=a[q1].p;
                        q1--;
                    }else{
                        u=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
