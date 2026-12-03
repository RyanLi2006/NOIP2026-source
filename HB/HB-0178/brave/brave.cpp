#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 2e5+5;
int c, T;
int n, q;
int a[maxn], x[maxn];
bool vis[maxn];

void brute(){
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){ cin>>a[i]; }
        for(int i=1;i<=n;i++){ cin>>x[i]; }
        while(q--){
            int b, y, r;
            cin>>b>>y>>r; int num=0;
            for(int i=1;i<=n;i++){ vis[i]=false; }
            for(int i=1;i<=n;i++){ if(y<x[i]){ num=i; break; } }
            r=r-(x[num]-y); bool toE=true;
            if(r<0){ cout<<b<<" "; continue; }
            if(b>=a[num]){ b=b+a[num]; vis[num]=true; }
            else if(b<a[num]){ toE=false; }
            
            while(r>=0){
                if((num+1>n)||(num-1<1)){ break; }
                if(toE){
                    r=r-(x[num+1]-x[num]); if(r<0){ break; }
                    num++;
                    if(!vis[num]){
                        if(b>=a[num]){ b=b+a[num]; vis[num]=true; }
                        else if(b<a[num]){ toE=false; }                        
                    }else{ continue; }
                } else if(!toE){
                    r=r-(x[num]-x[num-1]); if(r<0){ break; }
                    num--;
                    if(!vis[num]){
                        if(b>=a[num]){ b=b+a[num]; vis[num]=true; }
                        else if(b<a[num]){ toE=true; }
                    }else{ continue; }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}

void speC(){
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){ cin>>a[i]; }
        for(int i=1;i<=n;i++){ cin>>x[i]; }
        while(q--){
            int b, y, r;
            cin>>b>>y>>r; int num=0;
            num++;
            r=r-(x[num]-y);
            if(r<0){ cout<<b<<" "; continue; }
            if(b>=a[num]){ b=b+a[num]; }
            else if(b<a[num]){ cout<<b<<" "; continue; }

            while(r>=0){
                if(num+1>n){ cout<<b<<" "; break; }
                r=r-(x[num+1]-x[num]); if(r<0){ break; }
                num++;
                if(b>=a[num]){ b=b+a[num]; }
                else if(b<a[num]){ cout<<b<<" "; break; }
            }
        }
        cout<<"\n";
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin>>c>>T;
    if(c==1||c==2||c==3){ brute(); return 0; }
    if(c==15||c==16||c==17){ speC(); return 0; }

    brute();

    return 0;
}

