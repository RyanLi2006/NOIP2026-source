#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int MAXN = 10;//remember to check

int c,t,n,q,b,y;
int rb,lb,nrb,nlb;

ll r;

struct enemy{
    int a;
    int x;
    ll sum;
    bool vis = false;
    
    bool operator<(const enemy& other) const{
        return x<other.x;
    }
    bool operator<(const int& pos) const{
        return x<pos;
    }
    bool operator<(const ll& pos) const{
        return x<pos;
    }
}m[MAXN];


ll maxr,atk;
bool compsuma(enemy mo,ll atk){
    return ((mo.sum-mo.a+atk)>=mo.a)&&(mo.x<=maxr);
}

bool compr(enemy mo,ll atk){
    bool ok = ((mo.sum-mo.a-m[rb-1].sum+atk)>=mo.a)&&(mo.x<=maxr);
    // printf("try:%d curatk:%d matk:%d",mo.x,mo.sum-mo.a+atk,mo.a);
    // if(ok){
    //     printf(" YES\n");
    // }else{
    //     printf(" NO\n");
    // }
    return ((mo.sum-mo.a-m[rb-1].sum+atk)>=mo.a)&&(mo.x<=maxr);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin >> c >> t;

    bool fixed = (c>=15&&c<=19);
    bool done = false;
    bool weak = (c==3||(c>=10&&c<=12));
    while(t--){
        cin >> n >> q;
        m[0] = {0,-1000000005,0};
        for(int i = 1;i<=n;i++) cin >> m[i].a;
        for(int i = 1;i<=n;i++) cin >> m[i].x;
        
        for(int i = 1;i<=n;i++){
            m[i].sum = m[i-1].sum+m[i].a;
            m[i].vis = false;
        }
        
        while(q--){
            cin >> b >> y >> r;
            
            if(fixed){
                for(int i = 1;i<=rb;i++){
                
                }
            }else{
                done = true;
            }

            rb = lower_bound(m+1,m+1+n,y)-m;
            lb = rb-1;
            if(rb == n+1){
                printf("%d ",b);
                continue;
            }
            atk = b;
            while(true){
                while(rb<=n&&atk>=m[rb].a&&r>=m[rb].x-y){
                    // if(weak&&atk>=30){
                    //     nrb = upper_bound(m+rb,m+1+n,y+r)-m;
                    //     atk += m[nrb-1].sum-m[rb-1].sum;
                    //     rb = nrb;
                    //     if(m[nrb].x==y+r) atk+=m[nrb].a;
                    //     break;
                    // }
                    atk+=m[rb].a;
                    rb++;
                }
                r-=m[rb].x-y;
                y = m[rb].x;

                if(rb==n+1||m[rb].vis||r<=0) break;
                m[rb].vis = true;

                while(lb>=1&&atk>=m[lb].a&&r>=y-m[lb].x){
                    // if(weak&&atk>=30){
                    //     nlb = upper_bound(m,m+lb,y-r)-m;
                    //     atk += m[lb+1].sum-m[nlb+1].sum;
                    //     lb = nlb;
                    //     if(m[nlb].x==y+r) atk+=m[nlb].a;
                    //     break;
                    // }
                    atk+=m[lb].a;
                    lb--;
                }
                r-=y-m[lb].x;
                y = m[lb].x;
                
                if(lb==0||m[lb].vis||r<=0) break;
                m[lb].vis = true;
            }
            // printf("%d %d\n",rb,lb);
            printf("%lld ",atk);
        }
        printf("\n");
    }

    return 0;
}
