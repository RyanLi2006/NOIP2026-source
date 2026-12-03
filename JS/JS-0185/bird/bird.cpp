#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5005;
int c,t;
int n,p;
vector<int> a(10);

int fpow(int x,int y){
    int base=x,sum=1;
    while(y){
        if(y&1){
            (sum*=base)%=mod;
        }
        (base*=base)%=mod;
        y/=2;
    }
    return sum;
}

bool vis[200005];
int H(vector<int> a){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum=sum*(n+1)+a[i];
    }
    return sum;
}

int cal(int x){
    vector<int> vec;
    while(x){
        vec.push_back(x%(n+1));
        x/=(n+1);
    }
    int S=0;
    for(int i=0;i<vec.size();i++){

        S+=vec[i];
    }
    return fpow(p,S);
}

vector<int> b(10);
void bfs(){
    queue<vector<int>> q;
    q.push(a);
    while(!q.empty()){
        a=q.front();
        q.pop();
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    for(int l=1;l<=n;l++){
                        if(l>=j && l<=k){
                            b[l]=i;
                        }else{
                            b[l]=a[l];
                        }
                    }
                    if(!vis[H(b)]){
                        vis[H(b)]=1;
                        q.push(b);
                    }
                }
            }
        }
    }
    return ;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=0;i<fpow(n+1,n);i++){
            vis[i]=0;
        }
        vis[H(a)]=1;
        bfs();
        int ans=0;
        for(int i=0;i<fpow(n+1,n);i++){
            if(vis[i]){
                (ans+=cal(i))%=mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
