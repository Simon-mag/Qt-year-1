#include "student1drawgraph.h"
#include <vector>

using namespace std;


const char* nameOfStudent1(){
    return  "Simon Magnusson";
}


void studentsDrawGraph(QPainter& painter,  const std::vector<Node>& graph){

    for(const Node& node : graph){
        vector<Arc> bows = node._outputs;
        for(Arc destination : bows){
            if(!destination.m_isVisible)
                continue;
            painter.drawLine(node._point, graph[destination.m_ixDestination]._point);
        }
    }
}
