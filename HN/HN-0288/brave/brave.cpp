#include<bits/stdc++.h>
using namespace std;
vector<int> ve;
vector<int> vec;
int main(){
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t!=0){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            ve.push_back(x);
        }
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            vec.push_back(x);
        }
        for(int i=1;i<=q;i++){
            int bi,yi,ri,me=1;
            cin>>bi>>yi>>ri;
            bool ool[500010];
            for(int j=0;j<n;j++){
                ool[j]=false;
            }
            for(int ii=1;ii<=ri;ii++){
                for(int j=0;j<n;j++){
                    if(vec[j]==yi&&ool[j]==false){
                        if(bi>=ve[j]){
                            bi=bi+ve[j];
                            ool[j]=true;
                        }else{
                            me=-me;
                        }
                    }
                }
                yi=yi+me;
            }
            cout<<bi<<' ';
        }
        t--;
        cout<<endl;
    }
    return 0;
}