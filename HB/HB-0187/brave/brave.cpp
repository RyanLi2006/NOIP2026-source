#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,y;
int l,r;//the first left/right monster of brave
int dir;//direction of brave(0->left,1->right)
int fgt;//number of monster that brave gonna fight with
int a[500010],x[500010];
long long ans,rt;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            cin>>ans>>y>>rt;
            l=0;r=n+1;dir=1;
            while(l!=r-1)
            {
                if(x[(l+r)/2]>y) r=(l+r)/2;
                else l=(l+r)/2;
            }
            while(1)
            {
                if((dir&&r>n)||(!dir&&l<1)) break;
                if(dir) fgt=r;
                else fgt=l;
                if(rt>=abs(x[fgt]-y)) {
                    rt-=abs(x[fgt]-y);
                    y=x[fgt];
                }
                else break;
                if(ans>=a[fgt]) {
                    ans+=a[fgt];
                    if(dir) r++;
                    else l--;
                }
                else {
                    if(dir) dir=0;
                    else dir=1;
                    if(dir) fgt=r;
                    else fgt=l;
                    if(ans<a[fgt]) break;
                }
            }
            cout<<ans;
        }
        cout<<endl;
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
