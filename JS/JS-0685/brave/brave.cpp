#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int> a,x;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        a.clear(),x.clear();
        a.push_back(0),x.push_back(-2000000000);
        for(int i=1;i<=n;i++){
            int xx;
            cin>>xx;
            a.push_back(xx);
        }
        for(int i=1;i<=n;i++){
                int xx;
             cin>>xx;
                x.push_back(xx);
            //cin>>x[i];
        }
      //  cout<<"fdsa"<<endl;
        while(q--){
            int bb,by,br;
           cin>>bb>>by>>br;//liliang weizhi shijian
           // cout<<q<<bb<<by<<br<<endl;
            int r=upper_bound(x.begin()+1,x.end(),by)-x.begin();
            if(r==n+1){cout<<bb<<' ';continue;}
            int l=r-1;
            bool op=1;
           // cout<<l<<r<<endl;
           // cout<<l<<r<<op<<endl;
//dasff
             // if(q==0&&T==0)return 0;

//sdfaaaaaaaint
                       int ft=0;
            while(br>0){
                // cout<<T<<q<<endl;
                if(op==1){
                    if(r==n+1){cout<<bb<<' ';break;}
                    //cout<<bb<<a[r]<<br<<x[r]<<by<<endl;
                    if(bb>=a[r]&&br-(x[r]-by)>=0){
                        br-=x[r]-by;
                        bb+=a[r];
                        by=x[r];
                        r++;
                        ft=0;

                    }
                     else if(br-(x[r]-by)<0){
                        br=0;
                        cout<<bb<<' ';
                        break;
                    }
                    else if(bb<a[r]){
                        br-=x[r]-by;
                        by=x[r];
                        op=0;
                        if(ft==1){cout<<bb<<' ';break;}
                            ft=1;
                    }// cout<<bb<<a[r]<<br<<x[r]<<by<<endl;
            //cout<<bb<<br<<by<<op<<endl;
                    if(br==0){
                        cout<<bb<<' ';
                        break;
                    }
                }
                else if(op==0){
                    if(l==0){cout<<bb<<' ';break;}
                     if(bb>=a[l]&&br-abs(x[l]-by)>=0){
                        br-=abs(x[l]-by);
                        bb+=a[l];
                        by=x[l];
                        l--;
                        ft=0;

                    }
                    else  if(br-abs(x[l]-by)<0){
                        br=0;
                        cout<<bb<<' ';
                        break;
                    }
                    else if(bb<a[l]){
                        br-=abs(by-x[l]);
                        by=x[l];
                        op=1;
                         if(ft==1){cout<<bb<<' ';break;}
                        ft=1;
                    }
                     if(br==0){
                        cout<<bb<<' ';
                        break;
                    }
                }

            }
           // cout<<"fdas"<<endl;
           // return 0;

        }
        cout<<endl;
    }
    return 0;
}
/*
0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000*/
