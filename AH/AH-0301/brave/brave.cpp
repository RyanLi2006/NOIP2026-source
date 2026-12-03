#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,now,pos,res;
int a[500005],x[500005],b[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                a[i]+=a[i-1];
                b[i]=max(b[i-1],a[i]-2*a[i-1]);
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            while(q--){
                cin>>now>>pos>>res;
                int id=upper_bound(b+1,b+1+n,now)-b-1;
                if(id==0) cout<<now<<' ';
                else if(x[id]-pos<=res) cout<<now+a[id]<<' ';
                else cout<<now+a[upper_bound(x+1,x+1+n,pos+res)-x-1]<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        a[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]+=a[i-1];
        }
        a[n+1]=a[n];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=x[1],x[n+1]=x[n];
        while(q--){
            cin>>now>>pos>>res;
            int id=lower_bound(x+1,x+1+n,pos)-x,l=id,r=id-1;
            while(r+1<=n&&a[r+1]-a[r]<=now) r++,now+=a[r]-a[r-1];
//            cout<<r<<' '<<now<<' '<<lower_bound(x+1,x+1+n,pos+res)-x<<'\n';
            if(x[r+1]-pos<=res) res-=x[r+1]-pos;
            else now-=a[r]-a[upper_bound(x+1,x+1+n,pos+res)-x-1],res=0;
            if(r==n){cout<<now<<' ';continue;}
            if(res==0){cout<<now<<' ';continue;}
            while(l-1>=1&&a[l-1]-a[l-2]<=now) l--,now+=a[l]-a[l-1];
            if(x[r+1]-x[l-1]<=res) res-=x[r+1]-x[l-1];
            else now-=a[min(id-1,(int)(lower_bound(x+1,x+1+n,x[r+1]-res)-x-1))]-a[l-1],res=0;
            if(l==1){cout<<now<<' ';continue;}
            if(res==0){cout<<now<<' ';continue;}
            bool flag=true;
            while(true){
                flag=false;
                int tmp=r;
                while(r+1<=n&&a[r+1]-a[r]<=now) r++,now+=a[r]-a[r-1];
                if(x[r+1]-x[l-1]<=res) res-=x[r+1]-x[l-1];
                else now-=a[r]-a[max(tmp,(int)(upper_bound(x+1,x+1+n,x[l-1]+res)-x-1))],res=0;
                if(r==n){cout<<now<<' ';break;}
                if(res==0){cout<<now<<' ';break;}
                if(r!=tmp) flag=true;
                tmp=l;
                while(l-1>=1&&a[l-1]-a[l-2]<=now) l--,now+=a[l]-a[l-1];
                if(x[r+1]-x[l-1]<=res) res-=x[r+1]-x[l-1];
                else now-=a[min(tmp-1,(int)(lower_bound(x+1,x+1+n,x[r+1]-res)-x-1))]-a[l-1],res=0;
                if(l==1){cout<<now<<' ';break;}
                if(res==0){cout<<now<<' ';break;}
                if(l!=tmp) flag=true;
                if(!flag){cout<<now<<' ';break;}
            }
        }
        cout<<'\n';
    }
    return 0;
}
