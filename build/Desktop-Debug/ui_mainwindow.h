/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QListWidget *list_widget;
    QWidget *gridLayoutWidget_5;
    QGridLayout *gridLayout_5;
    QGridLayout *gridLayout_2;
    QPushButton *btn_dec_iterator;
    QGridLayout *gridLayout;
    QPushButton *btn_pop_back;
    QGridLayout *gridLayout_4;
    QPushButton *btn_find;
    QLineEdit *txt_elem_value;
    QPushButton *btn_edit;
    QPushButton *btn_merge_sOrT;
    QPushButton *btn_unique;
    QPushButton *btn_push_back;
    QPushButton *btn_push_front;
    QPushButton *btn_clear;
    QPushButton *btn_reverse;
    QPushButton *btn_insert;
    QSpacerItem *verticalSpacer_3;
    QPushButton *btn_merge_sort;
    QPushButton *btn_min_element;
    QPushButton *btn_max_element;
    QPushButton *btn_erase;
    QSpacerItem *verticalSpacer_4;
    QPushButton *btn_pop_front;
    QLabel *methodsLabel;
    QSpacerItem *verticalSpacer_2;
    QGridLayout *countLayout;
    QLineEdit *txt_count;
    QPushButton *btn_count;
    QLabel *lbl_count;
    QLabel *algorithmsLabel;
    QPushButton *btn_shuffle;
    QPushButton *btn_lower;
    QPushButton *btn_upper;
    QPushButton *btn_inc_iterator;
    QLabel *presetsLabel;
    QPushButton *btn_end;
    QPushButton *btn_tea;
    QPushButton *btn_cakes;
    QPushButton *btn_begin;
    QLabel *label_2;
    QGridLayout *gridLayout_3;
    QSpacerItem *verticalSpacer_5;
    QPushButton *btn_resize;
    QLineEdit *txt_size;
    QLabel *label;
    QSpacerItem *verticalSpacer;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(633, 689);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        list_widget = new QListWidget(centralwidget);
        list_widget->setObjectName("list_widget");
        list_widget->setGeometry(QRect(15, 21, 291, 641));
        gridLayoutWidget_5 = new QWidget(centralwidget);
        gridLayoutWidget_5->setObjectName("gridLayoutWidget_5");
        gridLayoutWidget_5->setGeometry(QRect(310, 20, 286, 644));
        gridLayout_5 = new QGridLayout(gridLayoutWidget_5);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        btn_dec_iterator = new QPushButton(gridLayoutWidget_5);
        btn_dec_iterator->setObjectName("btn_dec_iterator");

        gridLayout_2->addWidget(btn_dec_iterator, 2, 0, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        btn_pop_back = new QPushButton(gridLayoutWidget_5);
        btn_pop_back->setObjectName("btn_pop_back");

        gridLayout->addWidget(btn_pop_back, 8, 0, 1, 1);

        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName("gridLayout_4");
        btn_find = new QPushButton(gridLayoutWidget_5);
        btn_find->setObjectName("btn_find");

        gridLayout_4->addWidget(btn_find, 0, 2, 1, 1);

        txt_elem_value = new QLineEdit(gridLayoutWidget_5);
        txt_elem_value->setObjectName("txt_elem_value");

        gridLayout_4->addWidget(txt_elem_value, 0, 0, 1, 1);

        btn_edit = new QPushButton(gridLayoutWidget_5);
        btn_edit->setObjectName("btn_edit");

        gridLayout_4->addWidget(btn_edit, 0, 1, 1, 1);


        gridLayout->addLayout(gridLayout_4, 1, 0, 1, 2);

        btn_merge_sOrT = new QPushButton(gridLayoutWidget_5);
        btn_merge_sOrT->setObjectName("btn_merge_sOrT");

        gridLayout->addWidget(btn_merge_sOrT, 13, 1, 1, 1);

        btn_unique = new QPushButton(gridLayoutWidget_5);
        btn_unique->setObjectName("btn_unique");

        gridLayout->addWidget(btn_unique, 14, 0, 1, 1);

        btn_push_back = new QPushButton(gridLayoutWidget_5);
        btn_push_back->setObjectName("btn_push_back");

        gridLayout->addWidget(btn_push_back, 8, 1, 1, 1);

        btn_push_front = new QPushButton(gridLayoutWidget_5);
        btn_push_front->setObjectName("btn_push_front");

        gridLayout->addWidget(btn_push_front, 7, 1, 1, 1);

        btn_clear = new QPushButton(gridLayoutWidget_5);
        btn_clear->setObjectName("btn_clear");

        gridLayout->addWidget(btn_clear, 10, 0, 1, 1);

        btn_reverse = new QPushButton(gridLayoutWidget_5);
        btn_reverse->setObjectName("btn_reverse");

        gridLayout->addWidget(btn_reverse, 14, 1, 1, 1);

        btn_insert = new QPushButton(gridLayoutWidget_5);
        btn_insert->setObjectName("btn_insert");

        gridLayout->addWidget(btn_insert, 9, 1, 1, 1);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer_3, 4, 0, 1, 1);

        btn_merge_sort = new QPushButton(gridLayoutWidget_5);
        btn_merge_sort->setObjectName("btn_merge_sort");

        gridLayout->addWidget(btn_merge_sort, 13, 0, 1, 1);

        btn_min_element = new QPushButton(gridLayoutWidget_5);
        btn_min_element->setObjectName("btn_min_element");

        gridLayout->addWidget(btn_min_element, 12, 0, 1, 1);

        btn_max_element = new QPushButton(gridLayoutWidget_5);
        btn_max_element->setObjectName("btn_max_element");

        gridLayout->addWidget(btn_max_element, 12, 1, 1, 1);

        btn_erase = new QPushButton(gridLayoutWidget_5);
        btn_erase->setObjectName("btn_erase");

        gridLayout->addWidget(btn_erase, 9, 0, 1, 1);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer_4, 6, 0, 1, 1);

        btn_pop_front = new QPushButton(gridLayoutWidget_5);
        btn_pop_front->setObjectName("btn_pop_front");

        gridLayout->addWidget(btn_pop_front, 7, 0, 1, 1);

        methodsLabel = new QLabel(gridLayoutWidget_5);
        methodsLabel->setObjectName("methodsLabel");

        gridLayout->addWidget(methodsLabel, 5, 0, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer_2, 2, 0, 1, 1);

        countLayout = new QGridLayout();
        countLayout->setObjectName("countLayout");
        txt_count = new QLineEdit(gridLayoutWidget_5);
        txt_count->setObjectName("txt_count");

        countLayout->addWidget(txt_count, 0, 0, 1, 1);

        btn_count = new QPushButton(gridLayoutWidget_5);
        btn_count->setObjectName("btn_count");

        countLayout->addWidget(btn_count, 0, 1, 1, 1);

        lbl_count = new QLabel(gridLayoutWidget_5);
        lbl_count->setObjectName("lbl_count");

        countLayout->addWidget(lbl_count, 0, 2, 1, 1);


        gridLayout->addLayout(countLayout, 3, 0, 1, 2);

        algorithmsLabel = new QLabel(gridLayoutWidget_5);
        algorithmsLabel->setObjectName("algorithmsLabel");

        gridLayout->addWidget(algorithmsLabel, 11, 0, 1, 1);

        btn_shuffle = new QPushButton(gridLayoutWidget_5);
        btn_shuffle->setObjectName("btn_shuffle");

        gridLayout->addWidget(btn_shuffle, 15, 0, 1, 1);

        btn_lower = new QPushButton(gridLayoutWidget_5);
        btn_lower->setObjectName("btn_lower");

        gridLayout->addWidget(btn_lower, 16, 0, 1, 1);

        btn_upper = new QPushButton(gridLayoutWidget_5);
        btn_upper->setObjectName("btn_upper");

        gridLayout->addWidget(btn_upper, 16, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 2);

        btn_inc_iterator = new QPushButton(gridLayoutWidget_5);
        btn_inc_iterator->setObjectName("btn_inc_iterator");

        gridLayout_2->addWidget(btn_inc_iterator, 2, 1, 1, 1);

        presetsLabel = new QLabel(gridLayoutWidget_5);
        presetsLabel->setObjectName("presetsLabel");

        gridLayout_2->addWidget(presetsLabel, 4, 0, 1, 1);

        btn_end = new QPushButton(gridLayoutWidget_5);
        btn_end->setObjectName("btn_end");

        gridLayout_2->addWidget(btn_end, 3, 1, 1, 1);

        btn_tea = new QPushButton(gridLayoutWidget_5);
        btn_tea->setObjectName("btn_tea");

        gridLayout_2->addWidget(btn_tea, 5, 0, 1, 1);

        btn_cakes = new QPushButton(gridLayoutWidget_5);
        btn_cakes->setObjectName("btn_cakes");

        gridLayout_2->addWidget(btn_cakes, 5, 1, 1, 1);

        btn_begin = new QPushButton(gridLayoutWidget_5);
        btn_begin->setObjectName("btn_begin");

        gridLayout_2->addWidget(btn_begin, 3, 0, 1, 1);

        label_2 = new QLabel(gridLayoutWidget_5);
        label_2->setObjectName("label_2");

        gridLayout_2->addWidget(label_2, 1, 0, 1, 1);


        gridLayout_5->addLayout(gridLayout_2, 0, 0, 1, 1);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_3->addItem(verticalSpacer_5, 0, 1, 1, 1);

        btn_resize = new QPushButton(gridLayoutWidget_5);
        btn_resize->setObjectName("btn_resize");

        gridLayout_3->addWidget(btn_resize, 1, 2, 1, 1);

        txt_size = new QLineEdit(gridLayoutWidget_5);
        txt_size->setObjectName("txt_size");

        gridLayout_3->addWidget(txt_size, 1, 1, 1, 1);

        label = new QLabel(gridLayoutWidget_5);
        label->setObjectName("label");

        gridLayout_3->addWidget(label, 1, 0, 1, 1);


        gridLayout_5->addLayout(gridLayout_3, 2, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_5->addItem(verticalSpacer, 1, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "std::vector demo", nullptr));
        btn_dec_iterator->setText(QCoreApplication::translate("MainWindow", "--", nullptr));
        btn_pop_back->setText(QCoreApplication::translate("MainWindow", "pop_back", nullptr));
        btn_find->setText(QCoreApplication::translate("MainWindow", "find", nullptr));
        btn_edit->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        btn_merge_sOrT->setText(QCoreApplication::translate("MainWindow", "merge sOrT", nullptr));
        btn_unique->setText(QCoreApplication::translate("MainWindow", "unique", nullptr));
        btn_push_back->setText(QCoreApplication::translate("MainWindow", "push_back", nullptr));
        btn_push_front->setText(QCoreApplication::translate("MainWindow", "push_front", nullptr));
        btn_clear->setText(QCoreApplication::translate("MainWindow", "clear", nullptr));
        btn_reverse->setText(QCoreApplication::translate("MainWindow", "reverse", nullptr));
        btn_insert->setText(QCoreApplication::translate("MainWindow", "insert", nullptr));
        btn_merge_sort->setText(QCoreApplication::translate("MainWindow", "merge sort", nullptr));
        btn_min_element->setText(QCoreApplication::translate("MainWindow", "min_element", nullptr));
        btn_max_element->setText(QCoreApplication::translate("MainWindow", "max_element", nullptr));
        btn_erase->setText(QCoreApplication::translate("MainWindow", "erase", nullptr));
        btn_pop_front->setText(QCoreApplication::translate("MainWindow", "pop_front", nullptr));
        methodsLabel->setText(QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264\321\213", nullptr));
        btn_count->setText(QCoreApplication::translate("MainWindow", "count", nullptr));
        lbl_count->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        algorithmsLabel->setText(QCoreApplication::translate("MainWindow", "\320\220\320\273\320\263\320\276\321\200\320\270\321\202\320\274\321\213", nullptr));
        btn_shuffle->setText(QCoreApplication::translate("MainWindow", "shuffle", nullptr));
        btn_lower->setText(QCoreApplication::translate("MainWindow", "lower_bound", nullptr));
        btn_upper->setText(QCoreApplication::translate("MainWindow", "upper_bound", nullptr));
        btn_inc_iterator->setText(QCoreApplication::translate("MainWindow", "++", nullptr));
        presetsLabel->setText(QCoreApplication::translate("MainWindow", "\320\227\320\260\320\263\320\276\321\202\320\276\320\262\320\272\320\270", nullptr));
        btn_end->setText(QCoreApplication::translate("MainWindow", "end", nullptr));
        btn_tea->setText(QCoreApplication::translate("MainWindow", "= \321\207\320\260\320\271", nullptr));
        btn_cakes->setText(QCoreApplication::translate("MainWindow", "= \321\202\320\276\321\200\321\202\321\213", nullptr));
        btn_begin->setText(QCoreApplication::translate("MainWindow", "begin", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\230\321\202\320\265\321\200\320\260\321\202\320\276\321\200\321\213", nullptr));
        btn_resize->setText(QCoreApplication::translate("MainWindow", "resize", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "size():", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
