#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int mod=1e9+7;
int a[5010];
bitset<10000010> v;
int qpow(int x,int y){
    int bac=1;
    while(y){
        if(y&1){
            bac*=x;
            bac%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return bac;
}
int gethsh(const vector<int> &vec){
    int bac=0;
    for(int i=0;i<vec.size();i++){
        bac+=vec[i]*qpow(i+1,vec.size()+1);
    }
    return bac;
}
int getsum(const vector<int> &vec){
    int bac=0;
    for(int i:vec){
        bac+=i;
    }
    return bac;
}
int f(const vector<int> &vec,const int &p){
    /*
    for(int i:vec){
        cout << i << " ";
    }
    cout << endl;cout.flush();
    */
    if(v[gethsh(vec)]){
        return 0;
    }
    v[gethsh(vec)]=1;
    int bac=qpow(p,getsum(vec))%mod;
    for(int L=1;L<=vec.size();L++){
        for(int R=L;R<=vec.size();R++){
            for(int x=L;x<=R;x++){
                //cout << "hi";cout.flush();
                vector<int> tmp;
                for(int i=0;i<vec.size();i++){
                    if(i+1<L||i+1>R){
                        tmp.emplace_back(vec[i]);
                    }
                    else{
                        tmp.emplace_back(x);
                    }
                }
                //cout << "hi";cout.flush();
                bac+=f(tmp,p);
                bac%=mod;
            }
        }
    }
    return bac;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,p;
        cin >> n >> p;
        vector<int> vec;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            vec.emplace_back(a[i]);
        }
        v.reset();
        cout << f(vec,p) << endl;
    }
    return 0;
}
