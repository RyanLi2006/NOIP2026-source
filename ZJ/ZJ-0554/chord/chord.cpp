#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
long long add;
long long aa;
long long kx;
queue<long long> q;
long long ans;
vector<long long> zs;
map<long long,long long> ch;
long long y;
void fj(long long w)
{
    int k=1;
    while((k*k)<=w) k++;
    for(int i=2;i<k;i++)
    {
        while(w%i==0)
        {
            w/=i;
            zs.push_back(i);
        }
    }
    if((w!=1)&&(w!=0)) zs.push_back(w);
}
int search(int k,int i)
{
    aa=k%i;
    return k+((aa!=0)?(i-aa):0);
}
void qm(int i,int n,int zt)
{
    if(i<0)
    {
        cerr<<"wr";
        return;
    }
    if(i==0)
    {
        q.push(n);
        return;
    }
    for(int j=0;j<(int)zs.size();j++)
    {
        if((j<63)&&(((1<<j)&zt)!=0)) continue;
        if(ch.find(n*zs[j])!=ch.end()) continue;
        ch[n*zs[j]]=0;
        qm(i-1,n*zs[j],((j<63)?((1<<j)|zt):zt));
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>t;
    for(int o=0;o<t;o++)
    {
        ch.clear();
        while(!q.empty())
        {
            q.pop();
        }
        ans=999999999000000001LL;
        zs.clear();
        cin>>n>>m;
        add=((n-m>=0)?n-m:m-n);
        fj(add);
        for(int i=1;i<=(int)zs.size();i++)
        {
            ch.clear();
            qm(i,1,0);
        }
        if((min(n,m)==1)||(min(n,m)==0))
        {
            cout<<max(n,m)<<"\n";
            continue;
        }
        if(zs.empty())
        {
            if(n==m)
            {
                cout<<n<<"\n";
                continue;
            }
            else
            {
                cout<<n*m<<"\n";
                continue;
            }
        }
        while(!q.empty())
        {
            y=search(min(n,m),q.front());
            //cout<<ans<<" ";
            //cout<<"   "<<y<<" "<<q.front()<<"   ";
            ans=min(ans,y*(y-min(n,m)+max(n,m))/q.front());
            q.pop();
        }
        cout<<ans<<"\n";
    }
    return 0;
}
