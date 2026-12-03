#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[500010],x[500010];
void solve_brute(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++){
        ll b,y,t,l,r;
        cin>>b>>y>>t;
        r=lower_bound(x+1,x+n+1,y)-x;
        l=r-1;
        while(t>0){
            ll lst=l;
            while(r<n+1){
                t-=x[r]-y;
                if(t<0) break;
                y=x[r];
                if(b<a[r]) break;
                else{
                    b+=a[r];
                    r++;
                }
            }
            if(r==n+1||t<=0) break;
            while(l>0){
                t-=y-x[l];
                if(t<0) break;
                y=x[l];
                if(b<a[l]) break;
                else{
                    b+=a[l];
                    l--;
                }
            }
            if(l==0||l==lst||t<=0) break;
        }
        cout<<b<<' ';
    }
}

ll s[500010],lg2[500010];
ll stlft[500010][22],strt[500010][22];
//Premake st
void calcst(){
    lg2[1]=0;
    for(int i=2;i<=n;i++) lg2[i]=lg2[i>>1]+1;
    for(int i=1;i<=n;i++){
        strt[i][0]=a[i]-s[i-1];
        stlft[i][0]=a[i]+s[i]-s[n];
    }
    for(int k=1;k<=20;k++){
        for(int i=1;i+(1<<k)-1<=n;i++){
            strt[i][k]=max(strt[i][k-1],strt[i+(1<<(k-1))][k-1]);
            stlft[i][k]=max(stlft[i][k-1],stlft[i+(1<<(k-1))][k-1]);
        }
    }
}
//1 2
//m=lg2=1,ml=2
//Check rt-side max in [l,r]
ll rtmax(ll l,ll r){
    ll most2=lg2[r-l+1];ll most2len=(1<<most2);
    return max(strt[l][most2],strt[r-most2len+1][most2]);
}
//Check lft-side max in [l,r]
ll lftmax(ll l,ll r){
    ll most2=lg2[r-l+1];ll most2len=(1<<most2);
    return max(stlft[l][most2],stlft[r-most2len+1][most2]);
}

void solve_fstpace(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    calcst();
    for(int i=1;i<=q;i++){
        ll b,y,t,l,r;
        cin>>b>>y>>t;
        r=lower_bound(x+1,x+n+1,y)-x;
        l=r-1;
        if(r>n){
            cout<<b<<' ';
            continue;
        }
        while(t>0){
            ll lst=l;
            ll L=r,R=n,res=r-1;//The most right that can be defeated
            while(L<R){
                ll mid=(L+R)/2;
                //cout<<b-s[r-1]<<' '<<r<<' '<<mid<<' '<<rtmax(r,mid)<<endl;
                if(x[mid]-y>t||b-s[r-1]<rtmax(r,mid)) R=mid;
                else{
                    res=max(mid,res);
                    L=mid+1;
                }
            }
            if(x[L]-y<=t&&b-s[r-1]>=rtmax(r,L)) res=max(L,res);
            b+=s[res]-s[r-1];
            r=res+1;t-=x[res+1]-y;y=x[res+1];
            //cout<<"R:"<<r<<'\n';
            if(r==n+1||t<=0) break;
            L=1;R=l;res=l+1;//The most left that can be defeated
            while(L<R){
                ll mid=(L+R)/2;
                if(y-x[mid]>t||b-(s[n]-s[l])<lftmax(mid,l)) L=mid+1;
                else{
                    res=min(mid,res);
                    R=mid;
                }
            }
            if(y-x[L]<=t&&b-(s[n]-s[l])>=lftmax(L,l)) res=min(L,res);
            b+=s[l]-s[res-1];
            l=res-1;t-=y-x[res-1];y=x[res-1];
            //cout<<"L:"<<l<<'\n';
            if(l==0||l==lst||t<=0) break;
        }
        cout<<b<<' ';
    }
}
void clear(){
    for(int i=1;i<=n;i++){
        s[i]=0;
        for(int j=0;j<=20;j++) stlft[i][j]=strt[i][j]=0;
    }
}
//g++ -std=c++14 -O2 -static -Wall brave.cpp -o brave
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        if(c>=1&&c<=9) solve_brute();
        else{
            solve_fstpace();
            clear();
        }
        if(T>1) cout<<'\n';
        else cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//big#Surprise@26
