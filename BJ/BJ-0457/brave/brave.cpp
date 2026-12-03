#include <bits/stdc++.h>

using namespace std;
int a[600005],x[600005],nx[2]={-1,1};
struct node{
    int mono,ab;
};
node lst[600005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        int minn=1e9,maxn=-1e9;
        for(int i=0;i<n;i++){
            minn=min(minn,x[i]);
            maxn=max(maxn,x[i]);
        }
        //cout<<"minn:"<<minn<<endl;
        if(minn>=0) minn=0;
        while(q--){
            for(int i=0;i<n;i++){
                lst[x[i]-minn].mono=1;
                lst[x[i]-minn].ab=a[i];
            }
            int b,y,r;
            cin>>b>>y>>r;
            bool sit=1;
            y-=minn;
            for(int i=0;i<r;i++){


                if((y+nx[sit]<(minn-minn)) || (y+nx[sit]>(maxn-minn))) break;

                y+=nx[sit];
                //cout<<"y:"<<y<<"sit:"<<sit<<endl;


                int l=y,r=y;
                bool fl=0,fr=0;
                for(int l=y;l>=(minn-minn);l--){
                    if(lst[l].mono){
                        if(b<lst[l].ab)
                            fl=1;
                    }
                }for(int l=y;r<=(maxn-minn);r--){
                    if(lst[r].mono){
                        if(b<lst[r].ab)
                            fr=1;
                    }
                }
                if(fl&&fr){
                        break;
                }


                if(lst[y].mono){
                    if(b>=lst[y].ab){
                        lst[y].mono=0;
                        b+=lst[y].ab;
                    }
                    else{
                        sit=sit^1;

                    }
                }
            }
            cout<<b<<" ";

        }
        cout<<endl;
    }
    return 0;
}
/*
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
