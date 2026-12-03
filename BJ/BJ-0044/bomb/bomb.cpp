#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q,a;
        vector<int> v;
        cin>>n>>q;
        v.resize(n);
        for(int i=1;i<=n;i++) cin>>v[i-1]>>a;
        sort(v.begin(),v.end());
        for(int i=1;i<n;i++) cin>>a>>a;
        for(int i=1;i<=q;i++){
            int w;
            cin>>w>>a;
            int res=n-1-w;
            cout<<v[res-1]<<' ';
        }
        cout<<'\n';
        return 0;
    }
}
/*wo neng ba da jiao zhi sai jin er duo li

cong jin tian kai shi wo yao zi ji shang ce suo

ba ba ma ma ni men bu yao xiao kan wo

ni shi ai di sheng ni shi ai di sheng ni shi ai di sheng

ni shi shei a

Q:gei ding yi ge n*m ju zhen .qiu zui da quan zhi he de zi ju xing ,man zu zhou chang deng yu c.shu chu gai zui da quan zhi.

n*m<=3e6,a_ij \in [0,1e9].c \in [4,2n+2m].*/
