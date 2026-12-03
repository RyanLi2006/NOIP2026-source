#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q,cur;
long long b,y,r;
int lm,rm;
long long qz[500005],nd[500005];
bool sd;
long long x[500005],a[500005];
void solve1(){
    for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            sd=1;
            for(int i=1;i<=n;i++){
                if(y<=x[i]){
                    rm=i;
                    lm=i-1;
                    break;
                }
            }

            while(1){
                if(sd==1){
                    cur=rm;
                    r-=(x[rm]-y);
                    y=x[rm];
                    if(rm>n)break;
                }
                else{
                    cur=lm;
                    r-=y-x[lm];
                    y=x[lm];
                    if(lm<1)break;
                }
                if(r<0)break;
                if(a[lm]>b&a[rm]>b)break;
                //cout<<b<<" "<<y<<" "<<r<<" "<<lm<<" "<<rm<<" "<<sd<<endl;
                if(b>=a[cur]){
                    b+=a[cur];
                    if(sd==1)rm=cur+1;
                    else lm=cur-1;
                }
                else{
                    sd=1-sd;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        if(c<15){
            solve1();
        }
        if(c>=15&&c<=17){
            long long  q1,q2;
            qz[0]=0,nd[0]=0;
            for(int i=1;i<=n;i++){
                qz[i]=qz[i-1]+a[i];
                nd[i]=a[i]-qz[i-1];
                nd[i]=max(nd[i-1],nd[i]);
            }

            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                if(y+r<x[1]|b<a[1]){
                    cout<<b<<" ";
                    continue;
                }
                long long ld=1,rd=n;
                long long mid=(ld+rd)/2;
                while(ld<rd){
                    mid=(ld+rd)/2;
                    if(x[mid]<=y+r){
                        ld=mid;
                    }
                    else rd=mid-1;
                }
                q1=(ld+rd)/2;
                ld=1,rd=n;
                mid=(ld+rd)/2;
                while(ld<rd){
                    mid=(ld+rd)/2;
                    if(nd[mid]<=b){
                        ld=mid;
                    }
                    else rd=mid-1;
                }
                q2=(ld+rd)/2;
                cout<<min(q1,q2)<<" ";
            }
        }
        cout<<endl;
    }
}
