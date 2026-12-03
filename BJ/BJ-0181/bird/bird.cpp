#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
int c,t,n,p;
int a[maxn];
struct node{
    int a[17];
    bool operator<(const node& other) const{
        for(int i=1;i<=17;i++){
            if(a[i]<other.a[i]) return 1;
            if(a[i]>other.a[i]) return 0;
        }
        return 0;
    }
} ori;
set<node> se;
void sj(node x,int y){
    se.insert(x);
    if(y>=n) return;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                for(int l=j;l<=k;l++){
                    x.a[l]=i;
                }
                sj(x,y+1);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int tt=1;tt<=t;tt++){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ori.a[i]=a[i];
        }
        sj(ori,0);
        cout<<se.size()<<endl;
        se.clear();
    }
    return 0;
}
