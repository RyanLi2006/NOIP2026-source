#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
ll c,t,n,q,a[N],x[N],s[N],m[N];
int qs[N];
inline ll slv(ll b,ll y,ll r){
    ll start=upper_bound(x+1,x+n+1,y)-x,curl=start;//right mons
    //cout<<"start:"<<start<<endl;
    ll tm=0,nxtm=0;
    for(ll i=start;i<=n;i++){
        //cout<<"cur:["<<curl<<","<<i-1<<"]"<<tm<<" "<<s[i-1]-s[curl-1]+b<<endl;
        ll lft=upper_bound(s,s+n+1,s[i-1]+b-a[i])-s;
        //cout<<"lft:"<<lft<<endl;
        if(lft<curl){
            //zhe dao zuo bian
            //cout<<"da bu guo "<<i<<endl;
            //cout<<"zhe dao zuo bian"<<endl;
            //cout<<"cur:["<<curl<<","<<i-1<<"]"<<tm<<" "<<s[i-1]-s[curl-1]+b<<endl;
            if(i==start&&curl==start)nxtm=tm+x[i]-y;
            else nxtm=tm+x[i]-x[i-1];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            //cout<<"tm:"<<tm<<endl;
            nxtm=tm+x[i]-x[curl];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            //cout<<"tm:"<<tm<<endl;
            for(;curl>=1;curl--){
                //cout<<"cur:["<<curl<<","<<i-1<<"]"<<tm<<" "<<s[i-1]-s[curl-1]+b<<endl;
                nxtm=tm+x[curl]-x[curl-1];
                if(nxtm>r){
                    return s[i-1]-s[curl-1]+b;
                }
                tm=nxtm;
                //cout<<"tm:"<<tm<<endl;
                if(b+s[i-1]-s[curl-1]<a[curl-1]){
                    //da bu guo curl-1
                    //cout<<"da bu guo "<<curl-1<<endl;
                    if(curl>lft){
                        //bu gou
                        return s[i-1]-s[curl-1]+b;
                    }else{
                        break;
                    }
                }
            }
            if(curl<=1){
                //zuo chu
                //cout<<"zuo chu"<<endl;
                return s[i-1]-s[curl-1]+b;
            }
            //zhe hui you bian
            //cout<<"zhe hui you bian"<<endl;
            //cout<<"cur:["<<curl<<","<<i-1<<"]"<<tm<<" "<<s[i-1]-s[curl-1]+b<<endl;
            nxtm=tm+x[i]-x[curl-1];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            //cout<<"tm:"<<tm<<endl;
        }else{
            if(i==start)nxtm=tm+x[i]-y;
            else nxtm=tm+x[i]-x[i-1];
            if(nxtm>r){
                //cout<<"da bu guo "<<i<<endl;
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            //cout<<"tm:"<<tm<<endl;
        }
    }
    //cout<<"you chu"<<endl;
    return s[n]-s[curl-1]+b;
}
inline ll slv2(ll b,ll y,ll r){
    ll start=upper_bound(x+1,x+n+1,y)-x,curl=start;//right mons
    ll tm=0,nxtm=0;
    for(ll i=start;i<=n;i++){
        ll lft=upper_bound(s,s+n+1,s[i-1]+b-a[i])-s;
        if(lft<curl){
            if(i==start&&curl==start)nxtm=tm+x[i]-y;
            else nxtm=tm+x[i]-x[i-1];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            nxtm=tm+x[i]-x[curl];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            for(;curl>=1;curl--){
                nxtm=tm+x[curl]-x[curl-1];
                if(nxtm>r){
                    return s[i-1]-s[curl-1]+b;
                }
                tm=nxtm;
                if(b+s[i-1]-s[curl-1]<a[curl-1]){
                    if(curl>lft){
                        return s[i-1]-s[curl-1]+b;
                    }else{
                        break;
                    }
                }
                if(s[i-1]-s[curl-1]+b>=30){
                    ll mx2=lower_bound(x+1,x+n+1,x[curl-1]-r+tm)-x;
                    return s[i-1]-s[mx2-1]+b;
                }
            }
            if(curl<=1){
                return s[i-1]-s[curl-1]+b;
            }
            nxtm=tm+x[i]-x[curl-1];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
        }else{
            if(i==start)nxtm=tm+x[i]-y;
            else nxtm=tm+x[i]-x[i-1];
            if(nxtm>r){
                return s[i-1]-s[curl-1]+b;
            }
            tm=nxtm;
            if(s[i-1]-s[curl-1]+b>=30){
                ll mx2=upper_bound(x+1,x+n+1,x[i]+r-tm)-x-1;
                return s[mx2]-s[curl-1]+b;
            }
        }
    }
    return s[n]-s[curl-1]+b;
}
void solve1(){
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            s[i]=s[i-1]+a[i];
            //cout<<s[i]<<" ";
        }
        for(ll _=1;_<=q;_++){
            ll b,y,r;
            cin>>b>>y>>r;
            cout<<slv(b,y,r)<<" ";
        }
        cout<<endl;
    }
}
void solve2(){
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            s[i]=s[i-1]+a[i];
            m[i]=max(m[i-1],a[i]-s[i-1]);
        }
        for(ll _=1;_<=q;_++){
            ll b,y,r;
            cin>>b>>y>>r;
            ll tm=0,mx1=upper_bound(m+1,m+n+1,b)-m,mx2=upper_bound(x+1,x+n+1,y+r)-x-1;
            cout<<s[min(mx1-1,mx2)]+b<<" ";
        }
        cout<<endl;
    }
}
void solve3(){
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            s[i]=s[i-1]+a[i];
            //cout<<s[i]<<" ";
        }
        for(ll _=1;_<=q;_++){
            ll b,y,r;
            cin>>b>>y>>r;
            cout<<slv2(b,y,r)<<" ";
        }
        cout<<endl;
    }
}
void solve4(){
    for(int j=1;j<=178;j++){
        cin>>n>>q;
        if(j==178)cout<<n<<" "<<q<<endl;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
            if(j==178)cout<<a[i]<<" ";
        }
        if(j==178)cout<<endl;
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            if(j==178)cout<<x[i]<<" ";
            s[i]=s[i-1]+a[i];
            //cout<<s[i]<<" ";
        }
        if(j==178)cout<<endl;
        for(ll _=1;_<=q;_++){
            ll b,y,r;
            cin>>b>>y>>r;
            if(j==178)cout<<b<<" "<<y<<" "<<r<<endl;
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c>=15&&c<=17){
        solve2();
    }else if(c>=10&&c<=12){
        solve3();
    }else{
        solve1();
    }
    return 0;
}