#ifndef VECTORPOINT_H
#define VECTORPOINT_H

#include <qpoint.h>

class VectorPoint
{
private:
    QPoint point;
public:
    VectorPoint();
    VectorPoint(QPoint p);
    QPoint getPoint() const;
    void setPoint(QPoint newPoint);
};

#endif // VECTORPOINT_H
