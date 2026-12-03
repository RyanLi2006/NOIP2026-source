#ifndef CHORD_CPP_INCLUDED
#define CHORD_CPP_INCLUDED
#include <bits/stdc++.h>
using namespace std;
#define int long long
int f[1000005];
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int ca,t;
    cin>>ca>>t;
    while (t--) {
        int a,b;
        cin>>a>>b;
        int c=abs(a-b);
        int ans=0;
        if (a==b) {
            cout<<a<<endl;
            continue;
        }
        if ((a<=c)||(b<=c)) {
            int minx=min(a,b);
            int k=minx;
            int cnt=0;
            for (int i=1;i*i<=c;i++) {
                if (i*i==c) {
                    f[++cnt]=i;
                    continue;
                }
                if (c%i==0) {
                    f[++cnt]=i;
                    f[++cnt]=c/i;
                }
            }
            sort(f+1,f+1+cnt);
            for (int i=1;i<=cnt;i++) {
               // cout<<f[i]<<" ";
            }//cout<<endl;
            int pos=lower_bound(f+1,f+1+cnt,k)-f;
            //cout<<k<<endl;
            //cout<<pos<<endl;
            int fn=f[pos];
            int ad=fn-k;
            int maxx=max(a,b);
            ans=maxx+ad;
        } else{
            int minx=min(a,b);
            int k=minx;
            int maxx=max(a,b);
            int p=k/c;
            if (k%c!=0) p++;
            int ad=p*c-k;
            ans=p*(maxx+ad);
        }
        cout<<ans<<endl;
    }
    return 0;
}
#endif // CHORD_CPP_INCLUDED
