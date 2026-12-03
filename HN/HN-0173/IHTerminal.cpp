#include <iostream>
#include <vector>

bool mode;
std::string k, lk, pw = "/home/noilinux/HN-0173/";

std::string conv(int _c) {
    std::string c[20] = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15"};
    return c[_c];
}

int convi(std::string _c) {
    std::string c[20] = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15"};
    for (int i = 0; i <= 15; i++) {
        if (c[i] == _c) {
            return i;
        }
    }
    return -1;
}

int main(void)
{
    system(("cd " + pw).c_str());
    while (true) {
        std::cout << '\n';
        std::cout << (mode ? "SH" : "HT") << ": $ ";
        getline(std::cin, k);
        if (k == "]") {
            k = lk;
        } else {
            lk = k;
        }
        std::vector<std::string> split;
        std::string tmp = "";
        for (int i = 0; i < k.length(); i++) {
            if (k[i] != ' ') {
                tmp = tmp + k[i];

            } else if (tmp != "") {
                split.push_back(tmp);
                tmp = "";
            }
        }
        if (tmp != "") {
            split.push_back(tmp);
        }
        if (tmp.size() == 0) {
            continue;
        }

        if (split[0] == "_switch"){
            if (mode == true) {
                mode = false;
            } else {
                mode = true;
            }

            continue;
        }
        if (mode == true) {
            system(k.c_str());
            continue;
        }
        if (split[0] == "exit") {
            exit(0);
        } else if (split[0] == "checkstatus") {
            std::cout << "Running Haneshiro Terminal v1.\n";
            std::cout << "Split size  : " << split.size() << '\n';
            std::cout << "Last Command: " << k << '\n';
        } else if (split[0] == "c") {
            std::string n = pw + split[1] + "/" + split[1];
            std::cout << "Running compile command: " << ("g++ -o " + n + " " + n + ".cpp -static -O2 -std=c++14").c_str() << "\n\n";
            system(("g++ -o " + n + " " + n + ".cpp -static -O2 -std=c++14").c_str());
        } else if (split[0] == "r") {
            std::string n = pw + split[1] + "/" + split[1];
            std::cout << "Running command: " << (n).c_str() << "\n\n";
            system((n).c_str());
        } else if (split[0] == "t") {
            std::string n = pw + split[1] + "/" + split[1];
            std::string testpath = "/home/noilinux/down/" + split[1] + "/";
            int tn = (split[1] == "chord" ? 6 : ((split[1] == "brave" || split[1] == "bird") ? 10 : (split[1] == "bomb" ? 15 : 0)));
            int s = 0;
            for (int i = 1; i <= tn; i++) {
                if (split.size() > 2) {
                    i = convi(split[2]);
                    std::cout << "Comparing: " << (split[1] + conv(i) + ".in" + " with " + split[1] + ".out").c_str() << "\n";
                    system((n + " < " + testpath + split[1] + conv(i) + ".in" + " > " + n + ".out").c_str());
                    system(("diff -s -Z " + testpath + split[1] + conv(i) + ".ans " + n + ".out").c_str());
                    std::cout << '\n';
                    break;
                }
                std::cout << "Comparing: " << (split[1] + conv(i) + ".in" + " with " + split[1] + ".out").c_str() << "\n";
                system((n + " < " + testpath + split[1] + conv(i) + ".in" + " > " + n + ".out").c_str());
                int k = system(("diff -s -q -Z " + testpath + split[1] + conv(i) + ".ans " + n + ".out").c_str());
                if (k == 0) {
                    s++;
                }
                std::cout << '\n';
            }
            std::cout << "Result: " << s << " correct in " << tn << " samples. Got " << ((float)s / (float)tn) * 100 << " points.\n";
        } else if (split[0] == "f") {
            std::string testpath = "/home/noilinux/down/" + split[1] + "/";
            system(("cat " + testpath + split[1] + split[2] + ".in").c_str());
        } else if (split[0] == "fa") {
            std::string testpath = "/home/noilinux/down/" + split[1] + "/";
            system(("cat " + testpath + split[1] + split[2] + ".ans").c_str());
        } else if (split[0] == "cls") {
            system("clear");
        }
    }
}
