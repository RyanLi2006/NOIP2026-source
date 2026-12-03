#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define M 600009
long long n,q;
vector<ll>a,b,c,d,a1,b1,c1,d1;
int main(){
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll qbf,opopop,t,i,j,k,ans,t1,t2,t3,s,qb,qy,qr,h,l,r,mid,pos,pid,nextpid;
    cin>>opopop>>t;
    while(t--){
        a1.clear();
        b1.clear();
        c1.clear();
        d1.clear();
        cin>>n>>q;
        a1.push_back(0);
        d1.push_back(0);
        for(i=1;i<=n;i++){
            cin>>t1;
            a1.push_back(t1);
        }for(i=1;i<=n;i++){
            cin>>t1;
            d1.push_back(t1);
        }if(opopop==18 || opopop == 19){

        }else{
            while(q--){
                t1=0;
                a=a1;d=d1;
                cin>>qb>>qy>>qr;
                l=1;r=n+1;
                h=1;
                while(l<r){
                    mid=(l+r)>>1;
                    if(mid==n+1){
                        break;
                    }if(d[mid]>qy)r=mid;
                    else l=mid+1;
                }
                mid=r;
                if(mid==n+1){
                    cout<<qb<<' ';
                    continue;
                }if(d[mid]-qy>qr){
                    cout<<qb<<' ';
                    continue;
                }qr-=d[mid]-qy;
                if(a[mid]>qb){
                    h=-1;
                }else{
                    qb+=a[mid];
                    a[mid]=0;
                }pos=mid;
                while(1){
                    if(pos==1 and h==-1){
                        cout<<qb<<' ';
                        break;
                    }
                    if(pos==a.size() and h==1){
                        cout<<qb<<' ';
                        break;
                    }if(h==1){
                        if(d[pos+1]-d[pos]>qr){
                            cout<<qb<<' ';
                            break;
                        }qr-=(d[pos+1]-d[pos]);
                        if(a[pos+1]>qb){
                            h=-h;

                            if(t1==1){

                            cout<<qb<<' ';
                            break;
                            }
                            t1=1;
                            pos++;
                        }else{
                            qb+=a[pos+1];
                            a[pos+1]=0;
                            pos++;
                            t1=0;
                        }
                    }if(h==-1){
                        if(d[pos]-d[pos-1]>qr){
                            cout<<qb<<' ';
                            break;
                        }qr-=(d[pos]-d[pos-1]);
                        if(a[pos-1]>qb){
                            h=-h;
                            if(t1==1){

                            cout<<qb<<' ';
                            break;
                            }
                            pos--;
                            t1=1;
                        }else{

                            qb+=a[pos-1];
                            a[pos-1]=0;
                            pos--;
                            t1=0;
                        }
                    }
                }
            }
        }
    cout<<'\n';
    }

}
