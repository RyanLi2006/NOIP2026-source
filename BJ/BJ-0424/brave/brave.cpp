#include<bits/stdc++.h>
using namespace std;

vector<int> a;
vector<int> x;
vector<bool> vis;
int n,q;

int erfind(int m){
    int l=0;
    int r=x.size();
    while(true){
        int nw=(l+r)/2;
        if(nw==0){
            return 0;
        }
        if(x[nw]>m && x[nw-1]<m){
            return nw;
        }else if(x[nw]<m){
            l=nw+1;
        }else{
            r=nw-1;
        }
        //cout<<l<<" "<<r<<" "<<nw<<endl;
    }
}

int juje(int m){
    if(m>x[n-1]){
        return n-1;
    }
    if(m<x[0]){
        return 0;
    }
    return erfind(m);
}


long long tryto(long long b,int y,long long r,int flag,bool face){//where want to go,face on
   // cout<<"flagv:"<<vis[flag]<<endl;//lllllllllllllllllllllll
    while(vis[flag]==true){
        if(face){
            if(flag+1>n-1){
                face=!face;
                flag--;
            }else{
                flag++;
            }
        }else{
            if(flag-1<0){
                face=!face;
                flag++;
            }else{
                flag--;
            }
        }
        //cout<<"a";//kkkkkkkkkkkkkkkkkkkkkkkkkkkkk
    }
    r-=abs(x[flag]-y);
   // cout<<"abs:"<<abs(x[flag]-y)<<" "<<r<<endl;//;;;;;;;;;;;;;;;;;;;;;;;;;;;;;
    if(r<0){
        //cout<<"no0"<<" ";//lllllllllllllllllll
        return b;
    }

    if(a[flag]<=b){
        b+=a[flag];
        vis[flag]=true;
        if(face){
            if(flag+1>n-1){
                //cout<<"no1"<<" ";//llllllkkkkkkkkkkkkkkkkkkkkk
                return tryto(b,x[flag],r,flag-1,false);
            }else{
                //cout<<"no2"<<" ";//llllllllllllllllllllllllllll
                //cout<<b<<" "<<x[flag]<<" "<<r<<" "<<flag+1<<" ";
                return tryto(b,x[flag],r,flag+1,true);
            }
        }else{
            if(flag-1<0){
                //cout<<"no3"<<" ";//lllllllllllllllllllll
                return tryto(b,x[flag],r,flag+1,true);
            }else{
                //cout<<"no4"<<" ";//lllllllllllllllllll
                return tryto(b,x[flag],r,flag-1,false);
            }
        }
    }else{
        face=!face;
        if(face){
            return tryto(b,flag,r,flag+1,face);
        }else{
            return tryto(b,flag,r,flag-1,face);
        }

    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie();

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        a.clear();
        x.clear();
        vis.clear();
        for(int j=1;j<=n;j++){
            int f;
            cin>>f;
            a.push_back(f);
        }
        for(int j=1;j<=n;j++){
            int f;
            cin>>f;
            x.push_back(f);
            vis.push_back(false);
        }
        for(int l=1;l<=q;l++){
            for(int j=0;j<=n;j++){
                vis[j]=false;
            }
            int y;
            long long r,b;

            cin>>b>>y>>r;
            //cout<<juje(y)<<" ";//kkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkk
            bool ff;
            if(x[juje(y)]<y){
                //cout<<"f"<<endl;//kkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkk
                ff=false;
            }else{
                //cout<<"t"<<endl;//kkkkkkkkkkkkkkkkkkkkkkkkkkkkkk
                ff=true;
            }
            if(y>x[n-1]){
                cout<<b<<" ";
                continue;
            }
            //cout<<b<<" "<<y<<" "<<r<<" "<<juje(y)<<" "<<ff<<endl;
            cout<<tryto(b,y,r,juje(y),ff)<<" ";
        }
        cout<<"\n";
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}

