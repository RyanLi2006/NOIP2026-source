#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int c1,c2,c3,c4;
int at,wh,tt,tn;
int ec1,fx;
int tk;
int rr,ll;
vector<pair<int,int> > a;
vector<pair<pair<int,int>,int> > b;
vector<bool> memo; 
map<pair<int,int>,int> ch;
int mem(int a1)
{
    if(a1==-1) return -1;
    while((!memo[a1])||(a1==tk)) 
    {
        a1++;
        if(a1>n-1) return -1;
    }
    return a1;
}
int fmem(int a1)
{
    if(a1==-1) return -1;
    while((!memo[a1])||(a1==tk)) 
    {
        a1--;
        if(a1<0) return -1;
    }
    return a1;
}
int ec(int l,int r)
{
    if(a[n-1].second<wh) return -1;
    if(l==r) return l;
    int mid=(l+r)>>1;
    if(a[mid].second>=wh) return ec(l,mid);
    return ec(mid+1,r);
}
int fec(int l,int r)
{
    if(a[0].second>wh) return -1;
    if(l==r) return l-1;
    int mid=(l+r)>>1;
    if(a[mid].second>wh) return fec(l,mid);
    return fec(mid+1,r);
}
int cost(int fff)
{
    if(fff>wh) return fff-wh;
    return wh-fff;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int o=0;o<t;o++)
    {
        a.clear();
        b.clear();
        cin>>n>>q;
        for(int i=0;i<n;i++)
        {
            cin>>c1;
            a.push_back(make_pair(c1,-1));
        }
        for(int i=0;i<n;i++)
        {
            cin>>c1;
            a[i].second=c1;
        }
        for(int i=0;i<q;i++)
        {
            rr=-1;
            ll=n;
            cin>>at>>wh>>tt;
            tn=0;
            fx=1;
            ch.clear();
            memo.clear();
            memo.resize(n,true);
            tk=-2;
            while(tn<=tt)
            {
                //cerr<<at<<" "<<wh<<"\n";
                if(fx==1)
                {
                    ec1=mem(ec(rr+1,n-1));
                    if(ec1==-1)
                    {
                        cout<<at<<" ";
                        break;
                    }
                    if(cost(a[ec1].second)+tn<=tt)
                    {
                        tn+=cost(a[ec1].second);
                        if(at>=a[ec1].first)
                        {
                            rr=max(rr,ec1);
                            at+=a[ec1].first;
                            wh=a[ec1].second;
                            memo[ec1]=false;
                            tk=ec1;
                            continue;
                        }
                        else
                        {
                            if(ch.find(make_pair(at,ec1))!=ch.end())
                            {
                                cout<<at<<" ";
                                //if((o==1)&&(at==6)) cout<<"findwrong";
                                break;
                            }
                            ch[make_pair(at,ec1)]=0;
                            fx=-1;
                            tk=ec1;
                            wh=a[ec1].second;
                            continue;
                        }
                    }
                    else
                    {
                        cout<<at<<" ";
                        break;
                    }
                }
                if(fx==-1)
                {
                    ec1=fmem(fec(0,ll-1));
                    if(ec1==-1)
                    {
                        cout<<at<<" ";
                        //if((o==1)&&(at==6)) cerr<<"ylk";
                        break;
                    }
                    //if((o==1)&&(at==6)) cerr<<"ylk";
                    if(cost(a[ec1].second)+tn<=tt)
                    {
                        //if((o==1)&&(at==6)) cerr<<ec1;
                        tn+=cost(a[ec1].second);
                        if(at>=a[ec1].first)
                        {
                            ll=min(ll,ec1);
                            //if((o==1)&&(at==6)) cerr<<"ylk";
                            at+=a[ec1].first;
                            wh=a[ec1].second;
                            memo[ec1]=false;
                            tk=ec1;
                            continue;
                        }
                        else
                        {
                            if(ch.find(make_pair(at,ec1))!=ch.end())
                            {
                                cout<<at<<" ";
                                break;
                            }
                            ch[make_pair(at,ec1)]=0;
                            fx=1;
                            wh=a[ec1].second;
                            tk=ec1;
                            continue;
                        }
                    }
                    else
                    {
                        cout<<at<<" ";
                        break;
                    }
                }
            }
        }
        cout<<"\n";
    }
    return 0;
}