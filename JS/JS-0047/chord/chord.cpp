#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,T;
int a,b;

ll ans;

void update(int x,int a,int b){
    int dx=x-((a-1)%x+1);
    a+=dx;
    b+=dx;
    ans=min(ans,1ll*a*b/x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T){
        T--;
        scanf("%d%d",&a,&b);
        if(a<b) swap(a,b);
        int t=a-b;
        if(t==0){
            printf("%d\n",a);
            continue;
        }
        ans=1ll*a*b;
        for(int i=1;i<=int(sqrt(t));i++){
            if(t%i!=0) continue;
            update(i,a,b);
            update(t/i,a,b);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
