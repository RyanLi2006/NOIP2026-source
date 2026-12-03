#include <bits/stdc++.h>
using namespace std;

//Lzwx!

class mob{
    public:
        long long atk,pos;//**pos can be negative**

    bool operator< (const mob o)const{
        return pos<o.pos;
    }
};


int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    long long c,t;
    cin>>c>>t;
    while(t--){

        long long n,q;
        cin>>n>>q;
        vector<mob> mobs(n);

        for(long long i=0;i<n;i++)cin>>mobs[i].atk;
        for(long long i=0;i<n;i++)cin>>mobs[i].pos;

        sort(mobs.begin(),mobs.end());

        // for(auto m:mobs)cout<<m.pos<<' '<<m.atk<<'\n';

        while(q--){
            long long dist;
            mob brave;
            cin>>brave.atk>>brave.pos>>dist;
            
            long long index=upper_bound(mobs.begin(),mobs.end(),brave)-mobs.begin();
            long long used=mobs[index].pos-brave.pos;//dist that have used
            long long times=1;//already moved times;
            bool way=true;//if(way) right forward;
            vector<int> not_def;
            //int last_ndf=-1;
            while(used<=dist){
                brave.pos=mobs[index].pos;//move
                //fight!
                if(brave.atk>=mobs[index].atk){//brave win
                    //remove ndef
                    for(int i=0;i<(int)not_def.size();i++){
                        if(index==not_def[i])not_def[i]=-1;
                    }

                    brave.atk+=mobs[index].atk;//atk++
                    index+=(way)?(1):(-1);//move 2 next mob;
                    //if(way)times++;
                    times++;//move!

                    

                }else{//mob win
                    way=!way;//turn head;
                    index+=(way)?(times):(-times);//move 2 next mob;
                    not_def.push_back(index);
                }
                
                //cout<<"fight:"<<brave.atk<<" atk at pos"<<brave.pos<<"to mob"<<index<<",atk =="<<mobs[index].atk<<'\n';
                int cnt_ndf=0;
                for(auto nd:not_def)if(nd!=-1)cnt_ndf++;
                // if(last_ndf==-1)last_ndf=cnt_ndf;
                // else if(cnt_ndf==last_ndf){
                //     break;// dead fight;
                // }else{
                //     last_ndf=cnt_ndf;
                // }
                if(cnt_ndf>=3)break;
                // cout<<last_ndf<<' '<<cnt_ndf<<'\n'

                if(index<0||index>=n)break;//no mob 2 continue;

                //calc delta_dist;
                used+=abs(brave.pos-mobs[index].pos);
                
            }
            cout<<brave.atk;
            if(q!=0)cout<<' ';
        }
        cout<<'\n';
    }

    return 0;
}

