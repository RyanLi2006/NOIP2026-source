#include <bits/stdc++.h>
using namespace std;

const int Mod = 1e9+7;

int c,t;
int n,p;

struct C{
    int a[7] = {0};
    bool operator<(const C&other)const{
        for(int i = 1; i <= 6; i++){
            if(a[i] != other.a[i]) return a[i] < other.a[i];
        }
        return 0;
    }
};
map <C,bool> gt;
C que[1000005];
int head,tail;
long long pw[200];

void solve(){
    C st;
    gt.clear();
    head = 0,tail = -1;
    scanf("%d%d",&n,&p);
    for(int i = 1; i <= n; i++){
        scanf("%d",&st.a[i]);
    }
    gt[st] = 1;
    que[++tail] = st;
    while(head <= tail){
        C cur = que[head++];
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= i; j++){
                for(int k = i; k <= n; k++){
                    C nw = cur;
                    for(int temp = j; temp <= k; temp++){
                        nw.a[temp] = i;
                    }
                    if(gt[nw] == 0){
                        gt[nw] = 1;
                        que[++tail] = nw;
                    }
                }
            }
        }
    }
    pw[0] = 1;
    for(int i = 1; i <= n*n; i++){
        pw[i] = (pw[i-1]*p)%Mod;
    }
    long long ans = 0;
    for(auto it = gt.begin(); it != gt.end(); it++){
        C cur = (*it).first;
        int sum = 0;
        for(int i = 1; i <= n; i++){
            sum += cur.a[i];
        }
        ans += pw[sum];
        ans %= Mod;
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}
