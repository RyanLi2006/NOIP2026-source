#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAX 500010
int c,t,n,q,a[MAX],x[MAX];
struct fight{
    int b,y,r;
};
fight p[MAX];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int k=0;k<t;k++){
        cin>>n>>q;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];
        for(int j=0;j<n;j++) cin>>p[j].b>>p[j].y>>p[j].r;
        int j=0;
        while(j<q){
            int l=0;
            int ri=n-1;
            if(p[j].y>x[n]){
                cout<<p[j].b;
                continue;
            }
            if(p[j].y<=x[0]){
                int u=0;
                int v=x[0]-p[j].y;
                while(p[j].y>=0){
                    if(v>p[j].r) break;
                    p[j].b+=a[u];
                    p[j].r-=x[u+1]-x[u];
                    u++;
                }
                cout<<p[j].b;
                continue;
            }
            while(1){
                int mid=(l+ri)/2;
                if(p[j].y<=x[mid]) ri=mid;
                if(p[j].y>x[mid]) l=mid;
                if(ri-l==1) break;
            }
            int cnt=ri;
            int chge=x[cnt]-p[j].y;
            int bck=x[cnt]-x[cnt-1];
            bool pan=true;
            while(p[j].r>=0){
                if(cnt==0||cnt==n+1) break;
                if(p[j].b>=a[cnt]){
                    if(chge>p[j].r) break;
                    p[j].b+=a[cnt];
                    if(pan){
                        cnt++;
                        ri++;
                        bck+=x[cnt]-x[cnt-1];
                        chge=x[cnt]-x[cnt-1];
                        p[j].r-=chge;
                    }else{
                        cnt--;
                        l--;
                        bck+=x[cnt+1]-x[cnt];
                        chge=x[cnt+1]-x[cnt];
                        p[j].r-=chge;
                    }
                }
                else{
                    pan=!pan;
                    cnt=l;
                    chge=bck;
                }

            }
            if(j=q-1) cout<<p[q-1].b<<endl;
            cout<<p[j].b;
            j++;
        }
    }
    return 0;
}
