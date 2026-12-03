#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        int a[n]={};int b[100][100]={},k=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[0][i]=a[i];
        }

        for(int x=1;x<=n;x++){
            for(int l=1;l<=x;l++){
                for(int r=x;r<=n;r++){
                    int m=k;
                    for(int j=1;j<=m;j++){
                        k++;
                        for(int z=1;z<=n;z++){
                                b[k][z]=b[j][z];
                            if(z>=l&&z<=r){
                                b[k][z]=x;
                            }
                        }
                    }
                }
            }
        }
        set<deque<int>> out;
        for(int i=0;i<=k;i++){
            deque<int> v;
            for(int j=1;j<=n;j++){
                v.push_back(b[i][j]);
            }
            out.insert(v);
        }
        int ans=0;
        for(auto v:out){
            int s=0;
            for(auto vv:v){
                s+=vv;
            }
            int qq=1;
            for(int i=1;i<=s;i++){
                qq*=q;
            }
            ans+=qq;
        }
        int s=0;
        for(int i=0;i<n;i++){
            s+=a[i];
        }
        int qq=1;
        for(int i=0;i<s;i++){
            qq*=q;
        }
        ans+=qq;
        cout<<ans<<endl;
    }

    return 0;
}
