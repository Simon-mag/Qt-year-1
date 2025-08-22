#include "student2shortestpath.h"

#include <queue>
#include <assert.h>
#include <QDebug>

using namespace std;



const char* nameOfStudent2(){
    return "Simon Magnusson";
}


vector<Ixnode> shortestPathBetweenNodes(const std::vector<Node>& graph,
                                        Ixnode ixStart, Ixnode ixStop, IVisualFeedback* pFeedback){

    qDebug() << "isStart = " << ixStart << ", ixStop " << ixStop;

    vector<Nodeinfo>  infoAboutNode(graph.size(), Nodeinfo());
    priority_queue<Input, vector<Input>, Input> inputsToBeExamined;
    inputsToBeExamined.push( Input(-1, ixStart, 0.0) );

    while (!inputsToBeExamined.empty()){

        Input examinee = inputsToBeExamined.top();
        pFeedback->nodeWasPoppedFromPriorityQueue(inputsToBeExamined.top().m_ixFrom);
        inputsToBeExamined.pop();

        if(infoAboutNode[examinee.m_ixTo].m_hasKnownDistance)
            continue;

        infoAboutNode[examinee.m_ixTo].m_hasKnownDistance = true;
        infoAboutNode[examinee.m_ixTo].m_ixPrevious = examinee.m_ixFrom;

        if(examinee.m_ixTo == ixStop)
            break;

        vector<Arc> roads = graph[examinee.m_ixTo]._outputs;
        for(Arc road : roads){
            Input temp = examinee;
            temp.m_ixFrom = examinee.m_ixTo;
            temp.m_ixTo = road.m_ixDestination;
            temp.m_accumulatedCost += road.m_cost;
            inputsToBeExamined.push(temp);

            pFeedback->knownDistanceToNode(examinee.m_ixFrom,road.m_cost);
            pFeedback->nodeWasPlacedInPriorityQueue(temp.m_ixTo);
        }
    }

    vector<Ixnode> shortestPath{ixStop};
    for(Ixnode ix = ixStop; ix != ixStart; ix = infoAboutNode[ix].m_ixPrevious) {
        shortestPath.push_back(infoAboutNode[ix].m_ixPrevious);
    }
    return shortestPath;
}





vector<Ixnode> shortestPathBetweenNodes2(const std::vector<Node>& graph,
                                        Ixnode ixStart, Ixnode ixStop, IVisualFeedback* pFeedback){
    // Denna funktion är inget uppdrag.
    // (Den kommer att anropas om A* är aktiverad)
}
