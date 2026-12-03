#include<bits/stdc++.h>
using namespace std;
struct bomb{
    int id;
    int level;
    long long start;
    long long edval;
    long long most;
    long long my_val;
}b[200000];
bool cmp(bomb a,bomb b){
    return a.most>b.most;
}
vector<int> p[200000];
int prepare[200000];
long long get_exp(int now,int from){
    long long maxx1=0,maxx2=0;
    for(int i=0;i<p[now].size();i++){
        if(p[now][i]==from) continue;
        b[p[now][i]].level=b[now].level+1;
        long long temp=get_exp(p[now][i],now);
        b[now].most=max(b[now].most,b[p[now][i]].most);
        if(temp>maxx1) maxx2=maxx1,maxx1=temp;
        else if(temp>maxx2) maxx2=temp;
    }
    long long ret=b[now].start+maxx1+maxx2;
    b[now].my_val=min(ret,b[now].edval);
    b[now].most=max(b[now].most,b[now].my_val);
    return b[now].my_val;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t){
        int n,q,root=0;
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>b[i].start>>b[i].edval;
            b[i].level=0;
            b[i].most=0;
            b[i].id=i;
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            u--,v--;
            p[u].push_back(v);
            p[v].push_back(u);
        }
        for(int i=0;i<n;i++)
            if(p[i].size()==1){
                root=i;
                break;
            }
        get_exp(root,root);
        sort(b,b+n,cmp);
        int minlevel=b[0].level,maxlevel=b[0].level;
        for(int i=1;i<n;i++){
            minlevel=min(b[i].level,minlevel);
            maxlevel=max(b[i].level,maxlevel);
            prepare[i]=maxlevel-minlevel;
        }
        for(int i=0;i<q;i++){
            int w,r;
            cin>>w>>r;
            int lft=0,rgt=n,mid=(lft+rgt)/2;
            while(lft<rgt){
                if(w<prepare[mid]) rgt=mid;
                else lft=mid+1;
                mid=(lft+rgt)/2;
            }
            cout<<b[lft-1].most<<" ";
            continue;
        }
        cout<<endl;
        for(int i=0;i<n;i++)
            p[i].clear();
        t--;
    }
    return 0;
}