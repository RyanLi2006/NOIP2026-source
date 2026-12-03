#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#include <vector>
#define fin freopen("brave.in","r",stdin);
#define fout freopen("brave.out","w",stdout);
using namespace std;
typedef long long lli;
struct mob
{
    lli need,reward;
    int pos;
    mob() {need=reward=0,pos=0;}
    mob(lli initneed,lli initreward,int initpos) {need=initneed,reward=initreward,pos=initpos;}
    bool operator<(const mob& m) const
    {
        return pos<m.pos;
    }
};
int tests,n,qs;
int a[600005],coord[600005];
lli presum[600005];
vector<mob> bl[600005],br[600005];
int startcoord,startx;
lli tl;
ostream& operator<<(ostream& A,const mob& m)
{
    return A << '(' << m.need << ',' << m.reward << ',' << m.pos << ')';
}
template<typename T>
ostream& operator<<(ostream& A,const vector<T>& x)
{
    A << '[';
    for(int i=0;i<x.size();i++)
    {
        if(i)
            A << ',';
        A << x[i];
    }
    return A << ']';
}
void init()
{
    bl[n+1].clear();
    br[n+1].clear();
    a[n+1]=coord[n+1]=0;
}
int main()
{
    fin
    fout
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> tests >> tests;
    while(tests--)
    {
        cin >> n >> qs;
        init();
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            presum[i]=presum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin >> coord[i];
        for(int i=1;i<=n;i++)
        {
            bl[i]=bl[i-1];
            mob now(a[i],a[i],coord[i]);
            while(!bl[i].empty() && now.need+now.reward>=bl[i][bl[i].size()-1].need)
            {
                now.reward+=bl[i][bl[i].size()-1].reward;
                bl[i].pop_back();
            }
            bl[i].push_back(now);
        }
        for(int i=n;i>=1;i--)
        {
            br[i]=br[i+1];
            mob now(a[i],a[i],coord[i]);
            while(!br[i].empty() && now.need+now.reward>=br[i][br[i].size()-1].need)
            {
                now.reward+=br[i][br[i].size()-1].reward;
                br[i].pop_back();
            }
            br[i].push_back(now);
        }
        for(int qq=1;qq<=qs;qq++)
        {
            cin >> startx >> startcoord >> tl;
            int startpos=lower_bound(coord+1,coord+n+1,startcoord)-coord;
            if(startpos>n)
            {
                cout << startx << ' ';
                continue;
            }
            vector<mob>& cl=bl[startpos-1],&cr=br[startpos];
            //cout << cl << endl << cr << endl;
            int l=cl.size()-1,r=cr.size()-1;
            lli x=startx,pos=startcoord;
            bool facing=1;//0=left,1=right
            tl-=cr[r].pos-pos;
            pos=cr[r].pos;
            if(cr[r].need>x)
            {
                if(l<0)
                {
                    cout << x << ' ';
                    continue;
                }
                facing=0;
            }
            while(tl>=0 && (facing==0 && l>=0 && x>=cl[l].need) || (facing=1 && r>=0 && x>=cr[r].need))
            {
                /*
                cout << "facing " << (facing?"right":"left") << ", at coord " << pos << " with ATK " << x;
                cout << " and time remaining " << tl << endl;
                //*/
                if(facing==0)
                {
                    if(tl>=pos-cl[l].pos)
                    {
                        tl-=pos-cl[l].pos;
                        pos=cl[l].pos;
                    }
                    else
                        break;
                    if(l==0)
                    {
                        int num=lower_bound(coord+1,coord+n+1,cl[l].pos)-coord;
                        int finalind=lower_bound(coord+1,coord+n+1,pos-tl)-coord;
                        x+=presum[num]-presum[finalind-1];
                        break;
                    }
                    else if(tl>=pos-cl[l-1].pos)
                    {
                        tl-=pos-cl[l-1].pos;
                        x+=cl[l--].reward;
                        pos=cl[l].pos;
                        if(x<cl[l].need)
                            facing=1;
                    }
                    else
                    {
                        int num=lower_bound(coord+1,coord+n+1,cl[l].pos)-coord;
                        int finalind=lower_bound(coord+1,coord+n+1,pos-tl)-coord;
                        x+=presum[num]-presum[finalind-1];
                        break;
                    }
                }
                else
                {
                    if(tl>=cr[r].pos-pos)
                    {
                        tl-=cr[r].pos-pos;
                        pos=cr[r].pos;
                    }
                    else
                        break;
                    if(r==0)
                    {
                        int num=lower_bound(coord+1,coord+n+1,cr[r].pos)-coord;
                        int finalind=upper_bound(coord+1,coord+n+1,pos+tl)-coord-1;
                        x+=presum[finalind]-presum[num-1];
                        break;
                    }
                    else if(tl>=cr[r-1].pos-pos)
                    {
                        tl-=cr[r-1].pos-pos;
                        x+=cr[r--].reward;
                        pos=cr[r].pos;
                        if(x<cr[r].need)
                            facing=0;
                    }
                    else
                    {
                        int num=lower_bound(coord+1,coord+n+1,cr[r].pos)-coord;
                        int finalind=upper_bound(coord+1,coord+n+1,pos+tl)-coord-1;
                        x+=presum[finalind]-presum[num-1];
                        break;
                    }
                }
            }
            cout << x << ' ';
        }
        cout << endl;
    }
    return 0;
}
//please please please let me pass
//i got 1.3s on sample 10
//please please please judge please be faster
