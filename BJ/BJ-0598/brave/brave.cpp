#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+13;
//int maxx[maxn][22];
int a[maxn],s[maxn],x[maxn],n,q;
int jc1[maxn],jc2[maxn];//from l to r,from r to l
int nl,nr,pwer,wz,tim,pos;

inline int nxt(int id){
    int l=1,r=n,cnt=0;
    while(l<r){
            cnt++;
        if(cnt>=30) cout<<"!!!"<<endl;
        int mid=(l+r)/2;
        if(x[mid]<=id) l=mid+1;
        else r=mid;
    }
    return l;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   int c,t;
   cin>>c>>t;
   while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            jc1[i]=a[i]-s[i-1];
          //  jc1[i]=max(jc1[i],jc1[i-1]);
            jc2[i]=a[i]-s[n]+s[i];
        }
        for(int i=n-1;i>=1;i--){
          //  jc2[i]=max(jc2[i],jc2[i+1]);
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        /*for(int i=1;i<=n;i++){
            maxx[i][0]=a[i];
        }
        for(int j=1;j<=20;j++){
            for(int i=1;i<=n-(1ll<<(j-1));i++){
                maxx[i][j]=max(maxx[i][j-1],maxx[i+(1ll<<(j-1))][j-1]);
            }
        }*/
        while(q--){
            cin>>pwer>>wz>>tim;
            if(wz>x[n]){
                cout<<pwer<<' ';
                continue;
            }
            int y=nxt(wz);
            //cout<<'!'<<y<<'!';
            if(tim<x[y]-wz){
                cout<<pwer<<' ';
                continue;
            }
            tim-=(x[y]-wz);
            if(pwer>=a[y]){
                wz=y;
                pos=1;
                pwer+=a[y];
                nl=nr=wz;
            }
            else{

                wz=y;

                if(wz==1 || tim<x[wz]-x[wz-1]){
                    cout<<pwer<<' ';
                    continue;
                }
                tim-=(x[wz]-x[wz-1]);
                wz=y-1;
                if(pwer>=a[wz]){
                    pos=0;
                    pwer+=a[wz];
                    nl=nr=wz;
                }
                else{
                    cout<<pwer<<' ';
                    continue;
                }
            }
          //  cout<<tim<<' '<<pwer<<" ";
            int lastl=0,lastr=0,cnt=0;
            while(tim>0&&cnt!=2){
                if(pos==1){
                    tim-=(x[nr]-x[wz]);
                    wz=nr;
                    if(tim<0) break;
                    while(tim>=(x[wz+1]-x[wz])&&wz<=n&&pwer>=a[wz]){
                        tim-=(x[wz+1]-x[wz]);
                        wz++;
                        pwer+=a[wz];
                        nr=wz;
                    }
                }
                else{
                    tim-=(x[wz]-x[nl]);
                    wz=nl;

                    if(tim<0) break;
                    while(tim>=(x[wz]-x[wz-1])&&wz>=1&&pwer>=a[wz]){
                        tim-=(x[wz]-x[wz-1]);
                        wz--;
                        pwer+=a[wz];
                        nl=wz;
                    }
                }
                if(lastl==nl&&lastr==nr) cnt++;
                else{
                    cnt=0;
                    lastl=nl;
                    lastr=nr;
                   // cout<<'!'<<tim<<" "<<pwer<<" "<<nl<<" "<<nr<<'\n';
                }


            }
            cout<<pwer<<' ';

        }
        for(int i=1;i<=n;i++){
            jc1[i]=jc2[i]=a[i]=x[i]=s[i]=0;
        }
        cout<<'\n';
   }
}
//b
