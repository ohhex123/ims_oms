/****************************************************************************
** Meta object code from reading C++ file 'massserialport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../serial/massserialport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'massserialport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MassSerialPort_t {
    QByteArrayData data[29];
    char stringdata0[336];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MassSerialPort_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MassSerialPort_t qt_meta_stringdata_MassSerialPort = {
    {
QT_MOC_LITERAL(0, 0, 14), // "MassSerialPort"
QT_MOC_LITERAL(1, 15, 11), // "receivedata"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 4), // "data"
QT_MOC_LITERAL(4, 33, 9), // "receiveAD"
QT_MOC_LITERAL(5, 43, 6), // "ADtype"
QT_MOC_LITERAL(6, 50, 5), // "value"
QT_MOC_LITERAL(7, 56, 19), // "ionizerDegas_Signal"
QT_MOC_LITERAL(8, 76, 18), // "setElectron_Energy"
QT_MOC_LITERAL(9, 95, 6), // "addLog"
QT_MOC_LITERAL(10, 102, 3), // "log"
QT_MOC_LITERAL(11, 106, 11), // "receiveText"
QT_MOC_LITERAL(12, 118, 4), // "adds"
QT_MOC_LITERAL(13, 123, 4), // "text"
QT_MOC_LITERAL(14, 128, 8), // "sendText"
QT_MOC_LITERAL(15, 137, 13), // "updateFLState"
QT_MOC_LITERAL(16, 151, 5), // "state"
QT_MOC_LITERAL(17, 157, 23), // "updateSpectrometryGraph"
QT_MOC_LITERAL(18, 181, 24), // "sendSpectrometryToMaster"
QT_MOC_LITERAL(19, 206, 13), // "concentration"
QT_MOC_LITERAL(20, 220, 12), // "spectrometry"
QT_MOC_LITERAL(21, 233, 17), // "clearSpectrometry"
QT_MOC_LITERAL(22, 251, 13), // "updateHistory"
QT_MOC_LITERAL(23, 265, 19), // "QMap<QString,float>"
QT_MOC_LITERAL(24, 285, 13), // "scanParaQuery"
QT_MOC_LITERAL(25, 299, 12), // "turnOn_OffFL"
QT_MOC_LITERAL(26, 312, 4), // "flag"
QT_MOC_LITERAL(27, 317, 11), // "turnOn_CDEM"
QT_MOC_LITERAL(28, 329, 6) // "vacuum"

    },
    "MassSerialPort\0receivedata\0\0data\0"
    "receiveAD\0ADtype\0value\0ionizerDegas_Signal\0"
    "setElectron_Energy\0addLog\0log\0receiveText\0"
    "adds\0text\0sendText\0updateFLState\0state\0"
    "updateSpectrometryGraph\0"
    "sendSpectrometryToMaster\0concentration\0"
    "spectrometry\0clearSpectrometry\0"
    "updateHistory\0QMap<QString,float>\0"
    "scanParaQuery\0turnOn_OffFL\0flag\0"
    "turnOn_CDEM\0vacuum"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MassSerialPort[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      15,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      12,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   89,    2, 0x06 /* Public */,
       4,    2,   92,    2, 0x06 /* Public */,
       7,    0,   97,    2, 0x06 /* Public */,
       8,    0,   98,    2, 0x06 /* Public */,
       9,    1,   99,    2, 0x06 /* Public */,
      11,    2,  102,    2, 0x06 /* Public */,
      14,    2,  107,    2, 0x06 /* Public */,
      15,    1,  112,    2, 0x06 /* Public */,
      17,    1,  115,    2, 0x06 /* Public */,
      18,    2,  118,    2, 0x06 /* Public */,
      21,    0,  123,    2, 0x06 /* Public */,
      22,    1,  124,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      24,    0,  127,    2, 0x0a /* Public */,
      25,    1,  128,    2, 0x0a /* Public */,
      27,    1,  131,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    5,    6,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   12,   13,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   12,   13,
    QMetaType::Void, QMetaType::Int,   16,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   19,   20,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 23,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   26,
    QMetaType::Void, QMetaType::Float,   28,

       0        // eod
};

void MassSerialPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        MassSerialPort *_t = static_cast<MassSerialPort *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->receivedata((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 1: _t->receiveAD((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->ionizerDegas_Signal(); break;
        case 3: _t->setElectron_Energy(); break;
        case 4: _t->addLog((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 5: _t->receiveText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 6: _t->sendText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 7: _t->updateFLState((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->updateSpectrometryGraph((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 9: _t->sendSpectrometryToMaster((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 10: _t->clearSpectrometry(); break;
        case 11: _t->updateHistory((*reinterpret_cast< QMap<QString,float>(*)>(_a[1]))); break;
        case 12: _t->scanParaQuery(); break;
        case 13: _t->turnOn_OffFL((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 14: _t->turnOn_CDEM((*reinterpret_cast< float(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (MassSerialPort::*_t)(QByteArray );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::receivedata)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(int , int );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::receiveAD)) {
                *result = 1;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::ionizerDegas_Signal)) {
                *result = 2;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::setElectron_Energy)) {
                *result = 3;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::addLog)) {
                *result = 4;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(int , QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::receiveText)) {
                *result = 5;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(int , QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::sendText)) {
                *result = 6;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(int );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::updateFLState)) {
                *result = 7;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::updateSpectrometryGraph)) {
                *result = 8;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(QString , QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::sendSpectrometryToMaster)) {
                *result = 9;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::clearSpectrometry)) {
                *result = 10;
                return;
            }
        }
        {
            typedef void (MassSerialPort::*_t)(QMap<QString,float> );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MassSerialPort::updateHistory)) {
                *result = 11;
                return;
            }
        }
    }
}

const QMetaObject MassSerialPort::staticMetaObject = {
    { &QThread::staticMetaObject, qt_meta_stringdata_MassSerialPort.data,
      qt_meta_data_MassSerialPort,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MassSerialPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MassSerialPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MassSerialPort.stringdata0))
        return static_cast<void*>(const_cast< MassSerialPort*>(this));
    return QThread::qt_metacast(_clname);
}

int MassSerialPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 15)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 15;
    }
    return _id;
}

// SIGNAL 0
void MassSerialPort::receivedata(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MassSerialPort::receiveAD(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MassSerialPort::ionizerDegas_Signal()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MassSerialPort::setElectron_Energy()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void MassSerialPort::addLog(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void MassSerialPort::receiveText(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void MassSerialPort::sendText(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void MassSerialPort::updateFLState(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void MassSerialPort::updateSpectrometryGraph(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void MassSerialPort::sendSpectrometryToMaster(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void MassSerialPort::clearSpectrometry()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void MassSerialPort::updateHistory(QMap<QString,float> _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
