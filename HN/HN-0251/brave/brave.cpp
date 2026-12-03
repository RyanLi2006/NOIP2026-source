#include<bits/stdc++.h>
using namespace std;
long long ga[500010],gv[500010],gx[500010];

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int o = 1;o <= t;o++){
        int n,q;
        cin>>n>>q;
        for(int i = 0;i < n;i++){
            int a;
            cin>>a;
            ga[i] = a;
        }
        for(int i = 0;i < n;i++) cin>>gx[i];
        for(int i = 0;i < q;i++){
            memset(gv,0,sizeof(gv));
            long long b,y,r;
            cin>>b>>y>>r;
            int x = n-1;
            for(int j = n-1;j > 0;j--){
                if(y < gx[0]){
                    x = 0;
                    break;
                }
                if(y > gx[j]){
                    x = j + 1;
                    break;
                }
            }
            int t = 1,end = 0,nxt,num = 0;
            while(1){
                if(nxt == b) num++;
                if(num >= 2) break;
                nxt = b;
                r = r - max(y,gx[x]) + min(y,gx[x]);
                if(r < 0) break;
                if(r == 0 && b >= ga[x]) {
                    b+=ga[x];
                    break;
                }
                y = gx[x];
                if(b >= ga[x]) {
                    b+=ga[x];
                    gv[x] = 1;
                }
                else if(b < ga[x]) t = -t;
                while(1){
                    x+=t;
                    if(x > n-1 || x < 0){
                        end = 1;
                        break;
                    }
                    if(gv[x] == 0) break;
                }
                if(end == 1) break;
            }
            cout<<b<<" ";
        }
    cout<<endl;
    }
    return 0;
}
