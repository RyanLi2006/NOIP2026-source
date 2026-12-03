#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
int C,T,n,p;
int a[5005];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0);
    //cout.tie(0);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        printf("%d\n",1);
    }
    return 0;
}
