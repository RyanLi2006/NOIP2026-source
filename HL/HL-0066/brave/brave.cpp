#include <bits/stdc++.h>
using namespace std;

long long c,t;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long> attack(n,0);
        for(long long i=0;i<n;i++){
            cin>>attack[i];
        }
        vector<long long> place(n,0);
        for(long long i=0;i<n;i++){
            cin>>place[i];
        }
        while(q--){
            //biaoshi silema
            vector<bool> vis(n,false);
            bool flag = true;
            long long b,y;
            long long r;
            cin>>b>>y>>r;
            bool right=true;
            auto it =upper_bound(place.begin(),place.end(),y);
            long long index =it-place.begin();
            if(index>=n){
                flag =false;
            }

            bool attack_l=true;
            bool attack_r=true;
            while (flag){
                if(!attack_r and !attack_l){
                    break;
                }

                while(right and index<n and flag){

                    long long dis = place[index]-y;
                    r-=dis;
                    if(r<0){
                        flag=false;
                        break;
                    }else if(r==0){
                        flag=false;
                    }
                    //gengxin
                    y=place[index];
                    if(b>=attack[index]){
                        attack_r =true;
                        b+=attack[index];
                        vis[index]=true;
                        index++;
                        if(index>=n){
                            flag =false;
                        }
                    }else{
                        attack_r=false;
                        right =false;
                        index--;
                        if(index<0){
                            flag =false;
                            break;
                        }
                        while(vis[index] ){
                            index--;
                            if(index<0){
                                flag =false;
                                break;
                            }
                        }
                    }
                }
                while (!right and index>=0 and flag){
                    long long dis=y- place[index];
                    r-=dis;
                    if(r<0){
                        flag=false;
                        break;
                    }else if(r==0){
                        flag=false;
                    }

                    y=place[index];
                    if(b>=attack[index]){
                        attack_l=true;
                        b+=attack[index];
                        vis[index]=true;
                        index--;
                        if(index<0){
                            flag =false;
                        }
                    }else{
                        attack_l=false;
                        right =true;
                        index++;
                        if(index>=n){
                            flag =false;
                            break;
                        }
                        while(vis[index] and index<n){
                            index++;
                            if(index>=n){
                                flag =false;
                                break;
                            }
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
