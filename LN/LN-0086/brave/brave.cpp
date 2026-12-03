#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <cstdio>
#include <cmath>
using namespace std;
int c,t;
int n,q;
const int MAXN = 5e5+10;
struct monster{
    int a,x;
}mon[MAXN];
monster mon1[MAXN];
int que(int p,bool dir){
    if(p>=mon1[n-1].x&&dir==1) return -1;
    if(p<=mon1[0].x&&dir==0) return -1;
    int l = 0,r = n-1,mid;
    int ans;
    if(dir == 1){// to right -> look for the bigger one
        while(l<=r){
        mid = (l+r)/2;
            if(mon1[mid].x>p){
                r = mid-1;
                ans = mid;
            }
            else{//mon1[mid].r<p;
                l = mid+1;
            }
        }
    }
    else{
        while(l<=r){
            mid = (l+r)/2;
            if(mon1[mid].x<p){
                ans = mid;
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
    }
    return ans;
}// erfen query the monster > or < p
long long b,r;
int y;
int main(){
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(mon,0,sizeof(mon));
        cin>>n>>q;
        for(int i = 0;i<n;i++){
            cin>>mon[i].a;

        }
        for(int i = 0;i<n;i++){
            cin>>mon[i].x;
        }
        /*
        for(int i = 0;i<n;i++){
            mon1[i].a = mon[i].a;
            mon1[i].x = mon[i].x;
        }
        cout<<que(3,1)<<"que ok\n";
        */

        while(q--){
            cin>>b>>y>>r;
            for(int i = 0;i<n;i++){
                mon1[i].a = mon[i].a;
                mon1[i].x = mon[i].x;
            }
            bool dir = 1;// 1 for right and 0 for left
            while(r>=0){
              //  cout<<y<<" "<<b<<endl;
                int mo = que(y,dir);//the xiabiao of next monster
                if(mo==-1) break;
                monster cur = mon1[mo];
                int dis = abs(cur.x-y);
                r-=dis;
                if(r>=0){//neng zou dao xia yi zhi guai wu
                    y = cur.x;
                    if(cur.a<=b){//da de guo
                        b +=cur.a;
                        mon1[mo].a = 0;
                    }
                    else{//da bu guo
                        dir = (!dir);
                    }
                }
                else{//zou bu dao
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }

}
