#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long a[N],x[N],maxx,s[N],maxs[N];
int main(){
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q,maxx=0;
        for(int i=1;i<=n;i++) cin >> a[i],maxx=max(maxx,a[i]),s[i]=s[i-1]+a[i],maxs[i]=max(maxs[i-1],a[i]-s[i-1]);
        for(int i=1;i<=n;i++) cin >> x[i];
        while(q--){
            long long b,y,r;
            cin >> b >> y >> r;
            if(15<=c&&c<=17){
                int pos=upper_bound(maxs+1,maxs+n+1,b)-maxs-1;
                int p=upper_bound(x+1,x+n+1,y+r)-x-1;
                pos=min(pos,p);
                cout << s[pos]+b << " ";
                continue;
            }
            int st=lower_bound(x+1,x+n+1,y)-x,flg=1,cnt=0;
            if(r<x[st]-y){
                cout << b << " ";
                continue;
            }
            r-=x[st]-y;
            for(int i=st,j=st-1;;){
                if(r<0||cnt>=2) break;
                if(b>=maxx){
                    if(flg){
                        if(i>n) break;
                        int pos=upper_bound(x+i+1,x+n+1,x[i]+r)-x-1;
                        b+=s[pos]-s[i-1];
                        break;
                    }
                    else{
                        if(j<1) break;
                        int pos=lower_bound(x+1,x+j+1,x[j]-r)-x;
                        b+=s[j]-s[pos-1];
                        break;
                    }
                }
                if(flg){
                    if(i>n) break;
                    if(b<a[i]){
                        flg=0,cnt++;
                        r-=x[i]-x[j];
                    }
                    else{
                        cnt=0;
                        b+=a[i];
                        r-=x[i+1]-x[i],i++;
                    }
                }
                else{
                    if(j<1) break;
                    if(b<a[j]){
                        flg=1,cnt++;
                        r-=x[i]-x[j];
                    }
                    else{
                        cnt=0;
                        b+=a[j];
                        r-=x[j]-x[j-1],j--;
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}