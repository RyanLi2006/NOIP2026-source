#include<bits/stdc++.h>//rp+=inf
//oh no no no no no i finish T1 i am excited
using namespace std;
long long pos[500005],num[500005],tag[500005];
long long c,t;
long long n,q;
long long bat,cnt,times;
long long l,r,fwd;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        //cout<<"hhh"<<endl;
        for(int i=1;i<=n;i++)cin>>num[i];
        for(int i=1;i<=n;i++){
            cin>>pos[i];
            //tag[i]=0;
        }
        for(int z=1;z<=q;z++){
            cin>>bat>>cnt>>times;
            //cout<<"hello"<<endl;
            if(cnt>pos[n]){
                cout<<bat<<' ';
                continue;
            }
            long long cntl=1,cntr=n;
            while(cntl<cntr){
                long long mid=(cntl+cntr)/2;
                if(pos[mid]>cnt)cntr=mid;
                else cntl=mid+1;
            }
            r=cntl;
            l=r-1;
            fwd=1;
            //cout<<times<<' '<<(times>=0)<<endl;
            //cout<<endl;
            //cout<<l<<' '<<r<<endl;
            while(times>=0){
                if(num[l]>bat&&num[r]>bat)break;
                if(fwd==1){
                    //cout<<"f2";
                    if(pos[r]-cnt>times||r>n)break;
                    //tag[r]=1;
                    if(bat>=num[r]){
                        bat+=num[r];
                        times-=pos[r]-cnt;
                        cnt=pos[r];
                        r++;
                    }else{
                        times-=pos[r]-cnt;
                        cnt=pos[r];
                        fwd=-1;
                    }

                }
                if(fwd==-1){
                    //cout<<"f3";
                    if(cnt-pos[l]>times||l<1)break;
                    //tag[l]=1;
                    if(bat>=num[l]){
                        bat+=num[l];
                        times-=cnt-pos[l];
                        cnt=pos[l];
                        l--;
                    }else{
                        times-=cnt-pos[l];
                        cnt=pos[l];
                        fwd=1;
                    }
                }
            }
            cout<<bat<<' ';
        }
        cout<<endl;
    }
/*
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000

12 12 12 13 13 13
*/
    return 0;
}
//i love luotianyi
//......carrying dreams
//that we once did favor
//let us become better......
