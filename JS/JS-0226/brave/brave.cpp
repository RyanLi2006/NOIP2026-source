#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+5;

int c,t;

int n,q;
ll a[N],x[N],b[N],y[N],r[N];
ll mann[N];
//int aa[N],f[N];
bool flagC = 0;

struct node{
    ll b,y,r,id;
    bool operator > (const node &oo) const{
        return b > oo.b;
    }
};

priority_queue<node,vector<node>,greater<node>>pq;

int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin >> c >> t;
    if(c >=15 && c<=17)flagC = 1;

    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int i=1;i<=n;i++)cin >> x[i];

        if(!flagC){
            for(int i=1;i<=q;i++){
                cin >> b[i] >> y[i] >> r[i];
                int pos = lower_bound(x+1,x+1+n,y[i]) - x;
                int L = pos-1,R=pos;
                bool tos = 1;//towards
                ll tm = 0;//time
                ll now = y[i],na = b[i];//position  now_attack

                int flag = 0;
                while((R<=n || L>=1 ) && flag <=2 && tm<=r[i]){
                    if(tos){
                        if(R > n)break;
                        tm+=x[R] - now;
                        now = x[R];
                        if(tm > r[i])break;
                        if(a[R] > na){
                            tos = 0;
                            flag++;
                        }else{
                            na+=a[R];
                            R++;    
                            flag = 0;                    
                        }
                    }
                    if(!tos){
                        if(L <1)break;
                        tm+=now - x[L];
                        now = x[L];
                        if(tm > r[i])break;
                        if(a[L] <= na){
                            na += a[L];
                            L--;
                            flag = 0;
                        }else{
                            tos = 1;
                            flag++;
                        }
                    }                
                }

                cout << na;
                if(i!=q)cout <<  " ";
            }
        }else{
            ll ans[q+5];
            for(int i=1;i<=q;i++){
                node tmp;
                cin >> tmp.b >> tmp.y >> tmp.r;
                tmp.id = i;
                pq.push(tmp);
            }
            ll suma = 0;
            for(int i=1;i<=n && !pq.empty();){
                // if(i!=1)now +=x[i]-x[i-1];
                if(pq.top().r< x[i] - pq.top().y){
                    int ppp = upper_bound(x+1,x+1+n,pq.top().r+pq.top().y) - x;
                    ppp --;
                    ans[pq.top().id] = mann[ppp] + pq.top().b;
                    pq.pop();
                }else if(!pq.empty() && suma + pq.top().b < a[i]){
                        ans[pq.top().id] = suma + pq.top().b;
                        pq.pop();
                }
                else if(!pq.empty()){    
                        suma+=a[i];
                        mann[i] = suma;
                        i++;
                }
                
            }
            while(!pq.empty()){
                if(pq.top().r< x[n] - pq.top().y){
                    int ppp = upper_bound(x+1,x+1+n,pq.top().r+pq.top().y) - x;
                    ppp --;
                    ans[pq.top().id] = mann[ppp] + pq.top().b;
                }else{
                    ans[pq.top().id] = suma + pq.top().b;
                }
                pq.pop();
            }
            for(int i=1;i<=n;i++)cout << ans[i] << " ";

        }

        cout << '\n';
    }

    return 0;
}