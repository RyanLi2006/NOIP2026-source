#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
//AS the ques
int c,T;
struct Node{
    int a,x,id;
}mon[N];
int n,q,b[N],y[N],r[N];
//end
//for case A
map<int,int> M,m;
//end
//for case C
int sum[N];
//end
bool cmp_for_x(Node x,Node y) {return x.x<y.x;}
bool cmp_for_a(Node x,Node y) {return x.a<y.a;}
void test_read()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>mon[i].a;
    for(int i=1;i<=n;i++) cin>>mon[i].x,M[mon[i].x]=i;
    for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
    sort(mon+1,mon+n+1,cmp_for_x);
    for(int i=1;i<=n;i++) mon[i].id=i;
    return;
}
void Main()
{
    test_read();
    sort(mon+1,mon+n+1,cmp_for_x);
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+mon[i].a,mon[i].id=i;
    sort(mon+1,mon+n+1,cmp_for_a);
    return;
}
void caseA()    //maybe rignt
{
    M.clear();
    test_read();
    for(int t=1;t<=q;t++)
    {
        m=M;
        int face_dir=1;
        while(r[t]--)
        {
            //cout<<y[t]<<" "<<b[t]<<"\n";
            y[t]+=face_dir;
            if(m[y[t]])
            {
                int i=m[y[t]];
                if(mon[i].a<=b[t]) {b[t]+=mon[i].a,m[y[t]]=0;/*cout<<"attack "<<i<<" and win!\n";*/}
                else {face_dir=-face_dir;/*cout<<"attack "<<i<<" but lose!\n";*/}
            }
        }
        cout<<b[t]<<" ";
    }
    return;
}
void caseC()
{
    test_read();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+mon[i].a;
    sort(mon+1,mon+n+1,cmp_for_a);
    for(int j=1;j<=q;j++)
    {
        for(int i=1;i<=n;i++)
        {
            if(mon[i].x-y[j]>r[j]) break;
            if(b[j]<mon[i].a) break;
            b[j]+=mon[i].a;
        }
        cout<<b[j]<<" ";
    }
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    if(c==1||c==2||c==4||c==5||c==6) while(T--) {caseA();cout<<"\n";} //maybe right
    else if(c==15||c==16||c==17) while(T--) {caseC();cout<<"\n";}
    else while(T--) {Main();cout<<"\n";}
    return 0;
}
