#include<iostream>
#include<algorithm>
#include<cmath>
#include<set>
using namespace std;
#define int long long
#define endl '\n'

struct Mob{
    int pos;
    int a;
} mobs[signed(5e5)+ 5];

bool cmp(Mob& a, Mob& b){
    return a.pos < b.pos;
}

int mobpos[signed(5e5)+ 5];
int mobatt[signed(5e5)+ 5];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t; cin >> c >> t;
    while(t--){
        int n, q; cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> mobs[i].a;
        for(int i = 1; i <= n; i++) cin >> mobs[i].pos;
        sort(mobs + 1, mobs + 1 + n, cmp);
        for(int i = 1; i <= n; i++) mobpos[i] = mobs[i].pos;
        for(int i = 1; i <= n; i++) mobatt[i] = mobs[i].a;

        while(q--) {
            set<int> deadMobs;
            int attack, pos, timeleft; cin >> attack >> pos >> timeleft;
            bool facep = true;
            //cout << "q = " << q << " pos = " << pos << endl;
            if(pos > mobpos[n]){
                //cout << "[ANS A]" << attack << endl;
                cout << attack << " ";
                continue;
            }
            int firstFightMobID = upper_bound(mobpos + 1, mobpos + n + 1, pos) - mobpos;

            timeleft -= (mobs[firstFightMobID].pos - pos);
            pos = mobs[firstFightMobID].pos;
            
            int meetMobID = firstFightMobID;
            bool endflag = false;
            int lastLoseMobID = 0;
            int lastLoseMobID2 = 0;
            while(timeleft >= 0){
                if(attack >= mobs[meetMobID].a){
                    //cout << " win the mob id = " << meetMobID << endl;
                    
                    attack += mobs[meetMobID].a;
                    int rawMobAttack = mobs[meetMobID].a;

                    deadMobs.insert(meetMobID);
                    
                    timeleft -= abs(mobs[meetMobID].pos - pos);
                    pos = mobs[meetMobID].pos;

                    //cout << " nowpos = " << pos << " timeleft = " << timeleft << endl;

                    if(timeleft < 0) {
                        endflag = true;
                        //cout << "[ANS B]" << attack - rawMobAttack << " " << endl;
                        cout << attack - rawMobAttack << " ";
                        break;
                    }

                }
                else{
                    //cout << " lose the mob id = " << meetMobID;

                    facep = !facep;
                    
                    if(lastLoseMobID == 0) lastLoseMobID = meetMobID;
                    else if(lastLoseMobID2 == 0) lastLoseMobID2 = meetMobID;
                    else{
                        if(lastLoseMobID == meetMobID) {
                            endflag = true;
                            //cout << "[ANS C]" << attack << endl;
                            cout << attack << " ";
                            break;
                        }

                        lastLoseMobID = lastLoseMobID2;
                        lastLoseMobID2 = meetMobID;
                    }

                    if(lastLoseMobID2 == lastLoseMobID){
                        endflag = true;
                        //cout << "[ANS D]" << attack << endl;
                        cout << attack << " ";
                        break;
                    }

                    timeleft -= abs(mobs[meetMobID].pos - pos);
                    pos = mobs[meetMobID].pos;

                    //cout << " nowpos = " << pos << " timeleft = " << timeleft << endl;

                    if(timeleft < 0) {
                        endflag = true;
                        //cout << "[ANS E]" << attack << endl;
                        cout << attack << " ";
                        break;
                    }
                }
                
                while(true) {
                    meetMobID = facep 
                    ? meetMobID + 1
                    : meetMobID - 1;
                    if(meetMobID > n or meetMobID < 1){
                        //cout << "[ANS F]" << attack << endl;
                        cout << attack << " ";
                        endflag = true;
                        break;
                    }
                    //if(mobs[meetMobID].a != 0) break;
                    if(deadMobs.count(meetMobID) == 0) break;
                }
                if(endflag) break;
            }
            if(!endflag){
                //cout << "[ANS G]" << attack << endl;
                cout << attack << " ";
            }

        }
        cout << endl;
    }
    
    return 0;
}