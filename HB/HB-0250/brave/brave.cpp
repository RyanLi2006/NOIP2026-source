#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
const int N=5e5+5;
using namespace std;
int c,t,n,q;
ll a[N],b[N],o,y,mt,p[N],u[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];b[0]=-1e9-1,b[n+1]=1e9+1;
        if(c==10||c==11||c==12)for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i];
        if(c==15||c==16||c==17)for(int i=1;i<=n;i++)
            p[i]=p[i-1]+a[i],u[i]=max(u[i-1],a[i]-p[i-1]);
        //for(int i=1;i<=n;i++)cout<<u[i]<<" ";cout<<"\n";
        while(q--){
            cin>>o>>y>>mt;
            if(c==10||c==11||c==12){
                int r=lower_bound(b+1,b+n+1,y)-b,l=r-1,mid,s;
                bool flag=1;int bf=9;mt-=b[r]-y;
                //cout<<mt<<" "<<l<<" "<<r<<"\n";
                while(mt>=0&&((flag&&r<=n)||(!flag&&l>=1))&&o<30){
                    if(flag){//r
                        if(o>=a[r])mt-=b[r+1]-b[r],bf=9,o+=a[r++];
                        else{if(!bf)break;bf=1;
                        mt-=b[r]-b[l],bf--,flag=0;}
                    }else{//l
                        if(o>=a[l])mt-=b[l]-b[l-1],bf=9,o+=a[l--];
                        else{if(!bf)break;bf=1;
                        mt-=b[r]-b[l],bf--,flag=1;}
                    }
                }
                if(mt<0||(flag&&r>n)||(!flag&&l<1)||!bf)
                    {cout<<o<<" ";continue;}
                if(flag){
                    s=l=r,r=n;
                    while(l<=r){
                        mid=(l+r)/2;
                        if(b[mid]-b[s]<=mt)l=mid+1;
                        else r=mid-1;
                    }cout<<o+p[l-1]-p[s-1]<<" ";
                    //cout<<s<<" "<<l<<" *1*";
                }else{
                    s=r=l,l=0;
                    while(l<=r){
                        mid=(l+r)/2;
                        if(b[s]-b[mid]<=mt)r=mid-1;
                        else l=mid+1;
                    }cout<<o+p[s]-p[r+1]+a[r+1]<<" ";
                    //cout<<s<<" "<<r<<" *2*";
                }
            }else if(c==15||c==16||c==17){
                int l=0,r=n,mid,ans1,ans2;
                while(l<=r){
                    mid=(l+r)/2;
                    if(b[mid]-y<=mt)l=mid+1;
                    else r=mid-1;
                }ans1=l-1,l=0,r=n;
                while(l<=r){
                    mid=(l+r)/2;
                    if(u[mid]<=o)l=mid+1;
                    else r=mid-1;
                }ans2=l-1;
                cout<<o+p[min(ans1,ans2)]<<" ";
            }else{
                int r=lower_bound(b+1,b+n+1,y)-b,l=r-1;
                bool flag=1;int bf=9;mt-=b[r]-y;
                //cout<<mt<<" "<<l<<" "<<r<<"\n";
                while(mt>=0&&((flag&&r<=n)||(!flag&&l>=1))){
                    //cout<<mt<<" "<<o<<"\n";
                    if(flag){//r
                        if(o>=a[r])mt-=b[r+1]-b[r],bf=9,o+=a[r++];
                        else{if(!bf)break;bf=1;
                        mt-=b[r]-b[l],bf--,flag=0;}
                    }else{//l
                        if(o>=a[l])mt-=b[l]-b[l-1],bf=9,o+=a[l--];
                        else{if(!bf)break;bf=1;
                        mt-=b[r]-b[l],bf--,flag=1;}
                    }
                }cout<<o<<" ";
            }
        }cout<<"\n";
    }
    return 0;
}
