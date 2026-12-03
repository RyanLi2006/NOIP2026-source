#include<bits/stdc++.h>
using namespace std;
int c,T,a,b,y,r,n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >>c>>T;
    while(T--){
        bitset<11451419>hk;
        vector<int>tt,pl;
        cin >>n>>q;
        for(int i=0;i<n;i++){
            cin >>a;
            tt.push_back(a);
        }
        for(int i=0;i<n;i++){
            cin >>a;
            pl.push_back(a);
        }
        for(int I=0;I<q;I++){
            cin >>b>>y>>r;
            bool he=1,ag=0;
            int ans=0;
            int k=lower_bound(pl.begin(),pl.end(),y)-pl.begin();
            r-=pl[k]-y;
            while(r>=0&&k<tt.size()&&k>=0){
                //cout <<k<<" ";
                if(hk[k]){
                    if(he){
                        k++;
                        if(k>0)r-=pl[k]-pl[k-1];
                    }
                    else {
                        k--;
                        if(k<tt.size()-1)r-=pl[k+1]-pl[k];
                    }
                    continue;
                }
                if(b>=tt[k]){
                    hk.set(k);
                    b+=tt[k];
                    ag=0;
                    if(he){
                        k++;
                        if(k>0)r-=pl[k]-pl[k-1];
                    }
                    else {
                        k--;
                        if(k<tt.size()-1)r-=pl[k+1]-pl[k];
                    }
                }
                else {
                    if(ag)break;
                    ag=1;
                    if(he){
                        he=0;
                        k--;
                        if(k<tt.size()-1)r-=pl[k+1]-pl[k];
                    }
                    else {
                        he=1;
                        k++;
                        if(k>0)r-=pl[k]-pl[k-1];
                    }
                }
            }
            cout <<b<<" ";
        }
    cout <<endl;
    }
}
