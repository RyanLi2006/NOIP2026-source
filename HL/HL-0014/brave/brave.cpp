#include <bits/stdc++.h>
using namespace std;

long long c,t,n,q,a[500005],x[500005];
long long b,y,r;


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            bool fl=0;
            cin>>b>>y>>r;
            long long idx=lower_bound(x+1,x+n+1,y)-x,nowt=0,nowx=y,ans=b,lans=0,lastl,lastr;
            lastl=idx-1;
            lastr=idx;
            while (1){
                for(int i=lastr;1;i++){
                    // chujie

                    if(i==n+1){
                        cout<<ans<<' ';
                        fl=1;
                        break;
                    }

                    nowt+=x[i]-nowx;
                    nowx=x[i];

                    // tle
                    if(nowt>r){
                        cout<<ans<<' ';
                        fl=1;
                        break;
                    }



                    if(ans>=a[i]){
                        ans+=a[i];
                    }
                    else{
                        //ks
                        if(lans==ans){
                            cout<<ans<<' ';
                            fl=1;
                            break;
                        }
                        lastr=i;
                        lans=ans;
                        break;
                    }
                }
                if(fl) {
                    break;
                }
                for(int i=lastl;1;i--){
                    // chujie
                    if(i==0){
                        cout<<ans<<' ';
                        fl=1;
                        break;
                    }
                    nowt+=nowx-x[i];
                    nowx=x[i];

                    // tle
                    if(nowt>r){
                        cout<<ans<<' ';
                        fl=1;
                        break;
                    }
                    if(ans>=a[i]){
                        ans+=a[i];
                    }
                    else{
                        //ks
                        if(lans==ans){
                            cout<<ans<<' ';
                            fl=1;
                            break;
                        }
                        lastr=i;
                        lans=ans;
                        break;
                    }
                }
                if(fl) break;
            }

        }
        cout<<'\n';

    }

    return 0;
}
