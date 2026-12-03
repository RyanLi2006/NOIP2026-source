#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=5e5+5;
ll c,T,n,q,b,y,r,d,x[len],a[len],s[len],mp[len];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        ll bg=0;
        for(int i=1;i<=n;i++){
            if(bg+s[i-1]<a[i]) bg=a[i]-s[i-1];
            mp[i]=bg;
        }
        while(q--){
            cin>>b>>y>>r;
            d=1;
            if((c>=15&&c<=17)||y<x[1]){
                int e=upper_bound(x+1,x+1+n,y+r)-x-1;
                int ed=upper_bound(mp+1,mp+1+e,b)-mp-1;
                cout<<b+s[ed]<<' ';
            }
            else if(c<=12){
                int j=upper_bound(x+1,x+1+n,y)-x,i=j-1,cnt=0;
                while(i>=0&&j<=n){
                    ll ned,atk;
                    if(d==1) ned=x[j]-y,atk=a[j];
                    else ned=y-x[i],atk=a[i];
                    if(ned>r) break;
                    else y+=d*ned,r-=ned;
                    if(atk>b) d=-d,cnt++;
                    else{
                        cnt=0;
                        b+=atk;
                        if(b>30&&c>=10&&c<=12){
                            if(d==1){
                                int e=upper_bound(x+1,x+1+n,y+r)-x-1;
                                b+=s[e]-s[j];
                            }
                            else{
                                int e=lower_bound(x+1,x+1+n,y-r)-x;
                                b+=s[i-1]-s[max(0,e-1)];
                            }
                            break;
                        }
                        if(d==1) j++;
                        else i--;
                    }
                    if(cnt==2) break;
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}//10:56
//1~9+10~12+15~17 60
