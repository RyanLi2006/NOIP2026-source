#include<bits/stdc++.h>
using namespace std;
const long long N=1e6+7;
struct mowu{
    int x,a;
};
struct yongzhe{
  int b,y;
  long long r;
};
bool cmp(mowu aa,mowu b){
    return aa.x<b.x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int ti=0;ti<t;ti++){
        int n,q;
        cin>>n>>q;
        vector<mowu> mo(n);
		vector<yongzhe> yo(q);
        for(int i=0;i<n;i++){
            cin>>mo[i].a;
        }
        for(int i=0;i<n;i++){
            cin>>mo[i].x;
        }
        for(int i=0;i<q;i++){
            int b1,y1;
            long long r1;
            cin>>b1>>y1>>r1;
            yo[i]={b1,y1,r1};
        }
        sort(mo.begin(),mo.end(),cmp);
        int mindis=1e8;
        int zuobiao;
        for(int i=0;i<q;i++){
            for(int j=0;j<n;j++){
                int k=mo[j].x-yo[i].y;
                if(k<0) continue;
                if(mindis>k){
                    mindis=k;
                    zuobiao=j;
                }
            }
            while(yo[i].r>0&&zuobiao<n&&zuobiao>=0){
                if(mo[zuobiao].a<yo[i].b){
                    yo[i].r-=mo[zuobiao].x-yo[i].y;
                    yo[i].b+=mo[zuobiao].a;
                    zuobiao++;
                }else{
                    zuobiao-=2;
                    yo[i].r-=yo[i].y-mo[zuobiao].x;
                }
            }
            cout<<yo[i].b<<"\n";
        }
    }
    return 0;
}
