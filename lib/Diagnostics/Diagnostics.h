class DiagnosticsEngine
{
public:

    DiagnosisResult analyze();

private:

    DiagnosisResult analyzeCurrent();

    DiagnosisResult analyzeFlow();

    DiagnosisResult analyzeRelays();
};