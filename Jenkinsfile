pipeline {
    agent any

    options {
        timestamps()
    }

    stages {
        stage('Checkout') {
            steps {
                // Uses the same repo/branch that triggered the job
                checkout scm
            }
        }

        stage('Build') {
            steps {
                sh 'make'
            }
        }
    }

post {
    success {
        echo 'Build passed'
    }
    failure {
        echo 'Build failed'
    }
}

}
