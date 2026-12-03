#include<bits/stdc++.h>

#define INPUT long long
using namespace std;
const int N=500000;
int Task,n,q;
INPUT Suma[N+10],PosX[N+10];
struct Question
{
    int i;
    INPUT Ans,b,Posy,Time;
    friend bool operator<(Question a,Question b)
    {
        return a.b<b.b;
    }
}Que[N+10];

bool Cmp1(Question a,Question b)
{
    return a.b<b.b;
}

bool Cmp2(Question a,Question b)
{
    return (a.Posy+a.Time)<(b.Posy+b.Time);
}

bool Cmp3(Question a,Question b)
{
    return a.i<b.i;
}

void Work1()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>Suma[i];
        Suma[i]=Suma[i-1]+Suma[i];
    }
    for(int i=1;i<=n;i++)cin>>PosX[i];
    for(int i=1;i<=q;i++)
    {
        cin>>Que[i].b>>Que[i].Posy>>Que[i].Time;
        Que[i].i=i;
        Que[i].Ans=Que[i].b;        
    }
    sort(Que+1,Que+1+q,Cmp1);
    int j=1;
    for(int i=1;j<=q&&i<=n;i++)
    {
        while(Que[j].b<Suma[i]-2*Suma[i-1])
        {
            Que[j].Ans=Que[j].b+Suma[i-1];
            j++;
        }
    }
    for(;j<=q;j++)Que[j].Ans=Que[j].b+Suma[n];
    sort(Que+1,Que+1+q,Cmp2);
    j=1;
    for(int i=1;j<=q&&i<=n;i++)
    {
        while(PosX[i]>Que[j].Posy+Que[j].Time)
        {
            Que[j].Ans=min(Que[j].Ans,Que[j].b+Suma[i-1]);
            j++;
        }
    }
    for(;j<=q;j++)Que[j].Ans=min(Que[j].Ans,Que[j].b+Suma[n]);
    sort(Que+1,Que+1+q,Cmp3);
    for(int i=1;i<=q;i++)cout<<Que[i].Ans<<' ';
    cout<<'\n';
}

bool Vis[N+10];

void Work2()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>Suma[i];
    }
    for(int i=1;i<=n;i++)cin>>PosX[i];
    PosX[0]=PosX[n+1]=1e18;
    for(int i=1;i<=q;i++)
    {
        cin>>Que[i].b>>Que[i].Posy>>Que[i].Time;
    }
    int Ar;
    int Ind[2];
    for(int i=1;i<=q;i++)
    {
        INPUT Pos=Que[i].Posy,Now=Que[i].b;
        Ar=1;
        memset(Vis,0,sizeof Vis);
        Ind[0]=lower_bound(PosX+1,PosX+1+n,Pos)-PosX-1;
        Ind[1]=upper_bound(PosX+1,PosX+1+n,Pos)-PosX;
        for(INPUT j=1;j<=Que[i].Time;j++)
        {
            if(Ar)Pos++;
            else Pos--;

            if(PosX[Ind[Ar]]==Pos)
            {
                if(Now>=Suma[Ind[Ar]])
                {
                    if(!Vis[Ind[Ar]])
                        Now+=Suma[Ind[Ar]];
                    Vis[Ind[Ar]]=true;
                    if(Ar)Ind[0]++,Ind[1]++;
                    else Ind[0]--,Ind[1]--;
                }
                else Ar=(Ar+1)%2;
            }
        }
        cout<<Now<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int Tt;
    cin>>Task>>Tt;
    for(;Tt;Tt--)
        if(15<=Task&&Task<=17)
            Work1();
        else
            Work2();
    return 0;
}