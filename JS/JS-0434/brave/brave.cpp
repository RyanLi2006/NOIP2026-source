#include <bits/stdc++.h>

using namespace std;

map<long long,long long>axitox;
long long c,t,n,q,a[500005],x[500005],bb,yy,rr,up_axi,up_x,up_gong,down_axi,down_x,down_gong,lb_rec;


long long solve(long long b,long long y,long long r){

    if(y>x[n-1]){
        return b;
    }
    else if(y<x[0]){
        down_axi=down_x=-0x3f3f3f3f;
        down_gong=0x3f3f3f3f;
        up_axi=x[0];
        up_x=0;
        up_gong=a[0];
    }
    else{
        if(c==18||c==19){
            up_axi=lb_rec;
        }
        else{
            up_axi=*(lower_bound(x,x+n,y));
        }
        up_x=axitox[up_axi];
        up_gong=a[up_x];
        down_x=up_x-1;
        down_axi=x[down_x];
        down_gong=a[down_x];
    }
    //cout<<up_axi<<" "<<up_gong<<"   "<<down_axi<<" "<<down_gong<<endl;
    while(r>0&&(b>=up_gong||b>=down_gong)){
        //up
        for(int i=up_x;i<n;i++){
            r=r-(up_axi-y);
            if(r<0){
                return b;
            }
            y=up_axi;
            //cout<<up_axi<<" "<<up_gong<<endl;
            if(up_gong<=b){
                b+=up_gong;
                up_x++;
                up_axi=x[up_x];
                up_gong=a[up_x];
                if(i==n-1){
                    return b;
                }
            }
            else{
                if(down_x<0||r==0){
                    return b;
                }
                break;
            }
            if(r==0){
                return b;
            }
        }
        //down
        for(int i=down_x;i>=0;i--){
            r=r-(y-down_axi);
            if(r<0){
                return b;
            }
            y=down_axi;
            //cout<<down_axi<<" "<<down_gong<<endl;
            if(down_gong<=b){
                b+=down_gong;
                down_x--;
                down_axi=x[down_x];
                down_gong=a[down_x];
                if(i==0){
                    return b;
                }
            }
            else{
                if(up_x>=n||r==0){
                    return b;
                }
                break;
            }
            if(r==0){
                return b;
            }
        }
    }
    return b;
}


int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
            axitox[x[i]]=i;
        }
        for(int i=0;i<q;i++){
            cin>>bb>>yy>>rr;
            if(c==18||c==19){
                lb_rec=*(lower_bound(x,x+n,yy));
            }
            cout<<solve(bb,yy,rr)<<" ";
        }
        cout<<endl;
    }










    return 0;
}
