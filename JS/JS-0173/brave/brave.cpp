#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,T;
int n,q;
int a[500010],x[500010];
int nd[500010],sa[500010];


void solve(){
    cin>>n>>q;
    //cout<<"Yes\n";
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sa[i]=sa[i-1]+a[i];
    }
    //cout<<"Yes\n";
    for(int i=1;i<=n;i++){
        cin>>x[i];
        if(c>=15&&c<=17)nd[i]=max(nd[i-1],a[i]-sa[i-1]);
    //    cout<<nd[i]<<' ';
    }
    //cout<<"Yes\n";
    while(q--){
        //cout<<q<<"time ";
        int b,y,r;
        bool f=1;
        cin>>b>>y>>r;
        if(c>=15&&c<=17){
        //    cout<<q<<"time ";
            int left=0,right=n+1,mid;
            while(left+1<right){
                mid=(left+right)/2;
                if(b>=nd[mid]&&r>=x[mid]-y){
                    left=mid;
                }
                else{
                    right=mid;
                }
            }
            cout<<b+sa[left]<<' ';
            continue ;
        }
        int left=n,right=n+1;
        for(int i=1;i<=n;i++){
            if(y<x[i]){
                left=i-1;
                right=i;
                break;
            }
        }
        a[n+1]=LONG_LONG_MAX;
        
        while(1){
            if(b<a[left]&&b<a[right]){
                cout<<b<<' ';
                break;
            }
            if(f){
                if(right==n+1||x[right]-y>r){
                    cout<<b<<' ';
                    break;
                }
                if(b>=a[right]){
                    b+=a[right];
                    r-=x[right]-y;
                    y=x[right];
                    right++;
                }
                else{
                    r-=x[right]-y;
                    y=x[right];
                    f=0;
                }
            }
            else{
                if(left==0||y-x[left]>r){
                    cout<<b<<' ';
                    break;
                }
                if(b>=a[left]){
                    b+=a[left];
                    r-=y-x[left];
                    y=x[left];
                    left--;
                }
                else{
                    r-=y-x[left];
                    y=x[left];
                    f=1;
                }
            }
            //cout<<" "<<q<<" time ";
        }

    }
    cout<<'\n';
    return ;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //cout<<"Yes\n";
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    //cout<<"Yes\n";
    cin>>c>>T;
    //cout<<"Yes\n";
    while(T--){
        solve();
    }
    return 0;
}