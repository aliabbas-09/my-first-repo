\documentclass[12pt,a4paper]{report}

% ---------------- Packages ----------------
\usepackage{graphicx}
\usepackage{tabularx}
\usepackage{listings}
\usepackage{hyperref}
\usepackage{geometry}
\geometry{margin=1in}

\usepackage{newtxtext}

% ---------------- Listings Settings ----------------
\lstset{
    language=C++,
    basicstyle=\ttfamily\small,
    keywordstyle=\color{blue},
    commentstyle=\color{gray},
    stringstyle=\color{orange},
    numbers=left,
    numberstyle=\tiny\color{gray},
    stepnumber=1,
    numbersep=5pt,
    frame=single,
    breaklines=true
}

% ---------------- Document ----------------
\begin{document}

% ---------------- Title Page ----------------
\begin{titlepage}
\centering
\vspace*{3cm}
{\Huge \textbf{Election Data Analysis System}}\\[1cm]
{\Large Data Structures and Algorithms}\\[2cm]
{\large Semester Project Report}\\[3cm]
\end{titlepage}

% ---------------- Contents Page ----------------
\tableofcontents
\newpage

% ==================================================
% CHAPTER 01
% ==================================================
\chapter{Comparative Election Analysis of Norway and Seychelles}
\section{Overview}
\section{Country Election Data Summary (2014--2024)}
\section{Custom Data Structure Design}
\section{Algorithm Complexity Analysis}
\section{Implementation Details}
\section{Results and Performance Findings}
\section{Conclusion}

% ==================================================
% CHAPTER 02
% ==================================================
\chapter{From Mexico to Lithuania: Linked List Based Election Analysis}
\section{Abstract}
\section{Introduction}
\section{Background and Related Work}
\section{Dataset Description}
\section{System Design and Methodology}
\section{Algorithmic Efficiency}
\section{Results and Analysis}
\section{Discussion}
\section{Conclusion and Future Work}

% ==================================================
% CHAPTER 03
% ==================================================
\chapter{Comparative Election Analysis of Zambia and Kuwait}
\section{Data Structure Design and Analysis}
\section{Data Loading Strategy}
\section{File Management Operations}
\section{Country Election System Overview}
\section{Conclusion}

% ==================================================
% CHAPTER 04
% ==================================================
\chapter{Spain and South Korea Election Analysis}
\section{Introduction}
\section{Implementation Structure Design}
\section{Implementation}
\section{Results and Analysis}
\section{Conclusion}

% ==================================================
% CHAPTER 05
% ==================================================
\chapter{San Marino and Dominica Election Analysis}
\section{Abstract}
\section{Data Structure Design and Analysis}
\section{Country Election System Overview}
\section{Conclusion}

% ==================================================
% CHAPTER 06
% ==================================================
\chapter{Montenegro and Palau Election Analysis}
\section{Abstract}
\section{Data Structure Design and Analysis}
\section{Data Loading Strategy}
\section{File Management Operations}
\section{Country Election System Overview}
\section{Conclusion}

% ---------------- Bibliography ----------------
\begin{thebibliography}{9}
\bibitem{idea} International IDEA, Election Databases.
\bibitem{ipu} IPU Parline Database.
\bibitem{wiki} Wikipedia Election Archives.
\end{thebibliography}

\end{document}