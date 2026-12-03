#include<bits/stdc++.h>
using namespace std;
vector<int>vec;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    scanf("%d",&t);
    scanf("%d",&t);
    while (t--){
        int a,b;
        scanf("%d%d",&a,&b);
        if (a==b){
            printf("%d\n",a);
            continue;
        }
        if (a<b)swap(a,b);
        int c=a-b;
        vec.clear();
        for (int i=1;i*i<=c;i++){
            if (c%i==0){
                vec.push_back(i);
                if (c/i!=i)vec.push_back(c/i);
            }
        }
        long long ans=2e18;
        for (int v:vec){
            int x=(b+v-1)/v*v-b;
            ans=min(ans,(a+x)*1ll*(b+x)/v);
        }
        printf("%lld\n",ans);
    }
    return 0;
}