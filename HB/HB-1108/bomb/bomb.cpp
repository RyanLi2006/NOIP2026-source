#include<bits/stdc++.h>
using namespace std;
int c,t,tmpans,ans,n;
struct line{
    int from,to;
};
vector<line>ve;
struct bomb{
    int weili,maxx;
    bool visited,bao;
}b[220000];
void pp(){
    for(int i=1;i<=n;i++){
        cout<<b[i].weili<<" "<<b[i].maxx<<" "<<b[i].bao<<" "<<b[i].visited<<endl;
    }
    cout<<endl;
}
void bomb_the_bombs(){
    for(int i=1;i<=n;i++){
        if(b[i].bao){
            int wl=b[i].weili;
            for(int j=1;j<n*2;j++){
                if(ve[j].from==i&&(!b[ve[j].to].visited)&&(!b[ve[j].to].bao)){
                    wl+=b[ve[j].to].weili;
                    if(wl>=b[i].maxx){
                        wl=b[i].maxx;
                        break;
                    }
                }
            }
            b[i].bao=0;
            //cout<<
            tmpans=max(tmpans,wl);
        }
    }
    //pp();
    //cout<<tmpans;
}
void dfs(int node,int step,int m){
    if(step==0){
        bomb_the_bombs();
        return ;
    }
    b[node].bao=0;
    b[node].visited=1;
    pp();
    for(int i=1;i<n*2;i++){
        if(ve[i].from==node){
            dfs(ve[i].to,step-1,m);
        }
        if(b[ve[i].to].visited){
            dfs(ve[i].to,step,m-1);
        }
    }
    b[node].bao=1;
    b[node].visited=0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            int x,y;
            cin>>x>>y;
            b[i].weili=x;
            b[i].maxx=y;
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            line tmp1;
            tmp1.from=u;
            tmp1.to=v;
            ve.push_back(tmp1);
            tmp1.from=v;
            tmp1.to=u;
            ve.push_back(tmp1);
        }
        while(q--){
            ans=INT_MAX;
            int w,r;
            cin>>w,r;
            for(int i=1;i<=n;i++){
                tmpans=0;
                b[i].bao=0;
                b[i].visited=1;
                bomb_the_bombs();
                b[i].bao=1;
                b[i].visited=0;
                //pp();
                ans=min(ans,tmpans);
            }
            for(int i=1;i<=n;i++){
                tmpans=0;
                for(int j=1;j<=n;j++){
                    b[j].bao=1;
                    b[j].visited=0;
                }
                //cout<<i<<endl;
                dfs(i,w,r);
                //pp();
                ans=min(ans,tmpans);
            }
            cout<<ans<<" ";
            //cout<<endl;
        }
        cout<<'\n';
    }
    return 0;
}
/*

*/
