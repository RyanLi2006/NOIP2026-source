#include <bits/stdc++.h>
using namespace std;

int c,t;
int n,q;
int a[500010];
long long s1[500010],s2[500010],ans;
int site[500010];
int b,y,r;

int f(int x){
    /*long long l=1,r=n;
    int mid;
    while(l<r){
        mid=(l+r)/2;
        if(site[mid]>=x)r=mid;
        else{l=mid+1;};
    }
    return mid;*/
    int ret=0;
    while(site[ret]<=x&&ret<=n){
        ret++;
    }
    return ret-1;
}
void solve1(){
     int st=y;
     int pos=f(y);
     int pos2=pos+1;
     while(b>=a[pos2]&&r!=0&&pos2<=n){
        if(site[pos2]-st>r){
            r=0;
            break;
        }
        r-=site[pos2]-st;
        st=site[pos2];
        b+=a[pos2];
        pos2++;
     }
}
void solve2(){
    int st=y;
    int pos=f(y);
    int pos2=pos;
    while(b>=a[pos2]&&r!=0&&pos2>0){
        if(st-site[pos2]>r){
            r=0;
            break;
        }
        r-=st-site[pos2];
        st=site[pos2];
        b+=a[pos2];
        pos2--;
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
           //s1[i]=s1[i-1]+a[i];
        }
        /*s2[n]=a[n];
        for(int i=n-1;i>=1;i--){
            s2[i]=s2[i+1]+a[i];
        }*/
        for(int i=1;i<=n;i++){
            cin>>site[i];
        }
        while(q--){
            cin>>b>>y>>r;
            solve1();
            if(r>0)solve2();
            cout<<b<<endl;
        }
    }
}
