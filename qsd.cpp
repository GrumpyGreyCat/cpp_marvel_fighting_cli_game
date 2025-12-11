#include "function.hpp"

vector<SuperHero*> heroes;



int main() {
    Hulk hulk("Hulk", 100, 10, true);
    SpiderMan spiderman("SpiderMan", 100, 10, true);
    IronMan ironman("IronMan", 100, 10, true);
    DocStrange docstrange("DocStrange", 100, 10, true);
    
    heroes.push_back(&hulk);
    heroes.push_back(&spiderman);
    heroes.push_back(&ironman);
    heroes.push_back(&docstrange);

    for (int i = 0; i < heroes.size(); i++){
        if (heroes[i]->getName() == "Hulk")
        {
            Hulk* hulk = dynamic_cast<Hulk*>(heroes[i]);
            if (hulk) {
                cout << hulk->test() << endl;
            }
        }
    }
    return 1;
}


