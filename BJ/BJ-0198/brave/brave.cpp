#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500000;
bool vis[N+10];
int c,T,n,m,a[N+10],pos[N+10];
int s[N+10],stk[N+10],topp;

int binary(int x){
    int l=1,r=topp;
    while(l<=r){
        int mid=(l+r)/2;
        if(x<a[stk[mid]]-s[stk[mid]-1]){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    if(!r){
        return n+1;
    }else if(r>topp){
        return 1;
    }
    return stk[r];
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        while(topp){
            stk[topp]=0;topp--;
        }
        for(int i=n;i>=1;i--){
            while(topp && a[i]-s[i-1]>=a[stk[topp]]-s[stk[topp]-1]){
                stk[topp]=0;topp--;
            }
            stk[++topp]=i;
        }
        for(int i=1;i<=n;i++){
            cin>>pos[i];
        }
        //cout<<topp<<' ';
        for(int i=1;i<=m;i++){
            bool flag=0;
            int w,x,t;
            cin>>w>>x>>t;
            int p,q;
            p=(int)(lower_bound(pos+1,pos+n+1,x)-pos-1);
            q=p+1;
            if(!p){
                int des=binary(w)-1;
                //cout<<stk[1];
                int lmt=upper_bound(pos+1,pos+n+1,x+t)-pos-1;
                cout<<w+s[min(des,lmt)]<<' ';
            }else{
                while(!(q>n && !flag || p<1 && flag) || p>n || q<1){
                    if(!flag){
                        if(t<pos[q]-x || vis[q] && w<a[q]){
                            break;
                        }else{
                            t-=pos[q]-x;
                            x=pos[q];
                            vis[q]=1;
                        }
                        if(w>=a[q]){
                            w+=a[q];
                            q++;
                        }else{
                            flag=1;
                        }
                    }else{
                        if(t<x-pos[p] || vis[p] && w<a[p]){
                            break;
                        }else{
                            t-=x-pos[p];
                            x=pos[p];
                            vis[p]=1;
                        }
                        if(w>=a[p]){
                            w+=a[p];
                            p--;
                        }else{
                            flag=0;
                        }
                    }
                }
                cout<<w<<' ';
                for(int j=1;j<=n;j++){
                    vis[j]=0;
                }
            }
            
        }
        cout<<'\n';
        //clear stk,topp
    }
    return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

a 1 1 1 1 1
s 1 2 3 4 5
c 1 0-1-2-3
x 1 2 3 4 5

c[i]=a[i]-s[i-1]<=b-s[(upper)-1]
j=upper
a[i]-s[i-1]<=b+s[j-1]

(->)
for each j=x, after x (max) first f[i]>b+s[j-1]
*/