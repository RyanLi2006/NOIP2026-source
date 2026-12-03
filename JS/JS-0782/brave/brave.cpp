#include <bits/stdc++.h>
using namespace std;
#define int long long
int p[500001],s[500001],pre[500001],pm[500001],a[500001];
int al,ar,pos,tim,atk,lp,dr;
bool cmp(int x,int y){
return x<y;}
signed main(){
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        if(c<=9){

            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>p[i];

            }
            while(q--){
                cin>>atk>>pos>>tim;
                lp=n;
                for(int i=1;i<=n;i++){
                    if(p[i]>pos){lp=i-1;break;}
                }
                dr=1;
                al=lp;
                ar=lp+1;
                while(tim>0){
                    if(dr==1){
                        while(atk>=a[ar]&&tim>0&&ar<=n){
                            atk+=a[ar];
                            tim-=p[ar]-pos;
                            //cout<<atk<<tim<<endl;
                            if(tim<0){atk-=a[ar];break;}
                            pos=p[ar];
                            ar++;if(ar==n+1)break;
                            if(atk<a[ar]){dr=-1;break;};
                        }
                        if(atk<a[ar])dr=-1;
                    }
                    else{
                        while(atk>=a[al]&&tim>0&&al>0){
                            atk+=a[al];
                            tim+=p[al]-pos;
                            pos=p[al];if(tim<0){atk-=a[al];break;}
                            al--;if(al==0)break;
                            if(atk<a[al]){dr=1;break;};
                        }
                        if(atk<a[al])dr=1;
                    }
                    if((ar==n+1&&dr==1)||(al==0&&dr==-1))break;
                    if(a[ar]>atk&&a[al]>atk)break;
                    //cout<<a[ar]<<' '<<al<<' '<<atk<<endl;
                }
                cout<<atk<<' ';
            }cout<<endl;
        }
        else if(c>=15&&c<=17||c==0){
                memset(s,0,sizeof s);
        memset(pm,0,sizeof pm);
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                s[i]+=s[i-1]+a[i];
                pm[i]=max(a[i]-s[i-1],pm[i-1]);
               //if(t==0) cout<<pm[i]<<endl;
            }
            for(int i=1;i<=n;i++){
                cin>>p[i];

            }
            while(q--){
                cin>>atk>>pos>>tim;
                int sp=upper_bound(pm+1,pm+n+1,atk)-pm;
                int sp2=upper_bound(p+1,p+n+1,pos+tim)-p;
               // cout<<sp<<endl;
              cout<<1ll*atk+(s[min(sp,sp2)-1])<<' ';
            }
            cout<<endl;

        }
        else {

        }
    }
}
//36pts bf
//12pts 100T
//12pts side 1
//8pts offline(pre)
