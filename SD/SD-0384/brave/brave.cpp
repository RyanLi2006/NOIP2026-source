#include<bits/stdc++.h>
#define fileIO(s) {freopen(s".in","r",stdin);freopen(s".out","w",stdout);}
#define int long long
using namespace std;
const int N=5e5+10;
int _,T,n,q,nwatt,nwpos,tim,face,attack[N],pos[N];
void out(){
   if(q==0)cout<<nwatt;
   else cout<<nwatt<<" ";
}
/*
0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/
signed main(){
   cin.tie(0)->sync_with_stdio(0);
   fileIO("brave");
   cin>>_>>T;
   if(_<=25){
      while(T--){
         cin>>n>>q;
         for(int i=1;i<=n;i++)cin>>attack[i];
         for(int i=1;i<=n;i++)cin>>pos[i];
         while(q--){
            cin>>nwatt>>nwpos>>tim;face=1;
            if(nwpos>pos[n]){
               out();
               continue;
            }
            int L,R;
            R=upper_bound(pos+1,pos+n+1,nwpos)-pos;
            L=R-1;
            bool flag=1;
            while(tim){
               if(L==0&&R==n+1){
//                  cerr<<"none\n";
                  out();
                  flag=0;
                  break;
               }
               if(attack[L]>nwatt&&attack[R]>nwatt){
                  out();
                  flag=0;
                  break;
               }
               if(face==1){
                  if(nwatt>=attack[R]){
//                     cerr<<"face R,victory\n";
                     tim-=pos[R]-nwpos;
                     if(tim<0){
                        out();
                        flag=0;
                        break;
                     }
                     nwatt+=attack[R];
                     nwpos=pos[R];
                     R++;
//                     cerr<<"pos:"<<nwpos<<" tim:"<<tim<<" att:"<<nwatt<<" face:"<<face<<"\n";
                     if(R==n+1){
//                        cerr<<"end\n";
                        out();
                        flag=0;
                        break;
                     }
                  }
                  else{
//                     cerr<<"face R,defealt\n";
                     tim-=pos[R]-nwpos;
                     if(tim<0){
                        out();
                        flag=0;
                        break;
                     }
                     nwpos=pos[R];
                     face=0;
//                     cerr<<"pos:"<<nwpos<<" tim:"<<tim<<" att:"<<nwatt<<" face:"<<face<<"\n";
                  }
               }
               else{
                  if(nwatt>=attack[L]){
//                     cerr<<"face L,victory\n";
                     tim-=nwpos-pos[L];
                     if(tim<0){
                        out();
                        flag=0;
                        break;
                     }
                     nwatt+=attack[L];
                     nwpos=pos[L];
                     L--;
//                     cerr<<"pos:"<<nwpos<<" tim:"<<tim<<" att:"<<nwatt<<" face:"<<face<<"\n";
                     if(L==0){
//                        cerr<<"end\n";
                        out();
                        flag=0;
                        break;
                     }
                  }
                  else{
//                     cerr<<"face L,defealt\n";
                     tim-=nwpos-pos[L];
                     if(tim<0){
                        out();
                        flag=0;
                        break;
                     }
                     nwpos=pos[L];
                     face=1;
//                     cerr<<"pos:"<<nwpos<<" tim:"<<tim<<" att:"<<nwatt<<" face:"<<face<<"\n";
                  }
               }
            }
            if(flag)out();
         }
         cout<<"\n";
      }
   }
} 
